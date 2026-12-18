#!/usr/bin/env bash
set -euo pipefail

BOARD="${1:?uso: $0 <nano|uno|mega> <sketch.ino> [porta]}"
SKETCH="${2:?uso: $0 <nano|uno|mega> <cartella> [porta]}"
SKETCH="${SKETCH%/}" 

case "$BOARD" in
  nano) FQBN="arduino:avr:nano:cpu=atmega328"; PORT="${3:-/dev/ttyUSB0}" ;;  # bootloader vecchio: cpu=atmega328old
  uno)  FQBN="arduino:avr:uno";                PORT="${3:-/dev/ttyACM0}" ;;
  mega) FQBN="arduino:avr:mega:cpu=atmega2560"; PORT="${3:-/dev/ttyACM0}" ;;
  *) echo "board sconosciuta: $BOARD" >&2; exit 1 ;;
esac

arduino-cli compile --fqbn "$FQBN" "$SKETCH"
arduino-cli upload  --fqbn "$FQBN" -p "$PORT" "$SKETCH"
