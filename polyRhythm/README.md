# PolyRythm

A simple CLI program for playing different rhythms using beeps.

## Data

- **Pulse:** The number of beats in a measure.
- **Subdivision:** The number of subdivisions within each beat.
- **BPS (Beats Per Second):** BPS are calculated using a division (60 / BPM)
- **BPM (Beats Per Minute):** Determines the tempo of the rhythm.

Examples:
- 30 BPM = 1 beat every 2 seconds.
- 60 BPM = 1 beat every second.
- 90 BPM = 1 beat every 0.667 seconds.
- 120 BPM = 2 beats per second.

## Structs

### RythmStructure
- `integer`: pulse
- `integer`: subdivisions
- `integer`: bpm

## Functions

### Log
- **Parameters:** `RythmStructure`
- **Returns:** `void`

Responsibilities:
- Print the current elapsed time in seconds to the console.
- Display the current beat.
- Play the specified rhythm according to the structure.
- Play a beep whenever a note is triggered.

### Menu
- **Returns:** `RythmStructure`

Options:

1. **Play a rhythm**
   - Read the user's rhythm configuration from the keyboard.
   - Pass the input values to a function that creates a `RythmStructure`.
   - Return the completed `RythmStructure`.

2. **Exit**
