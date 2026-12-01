/*
 Declare an enum TrafficLightState with RED, GREEN and YELLOW.
 Write a function
     enum TrafficLightState next_state(enum TrafficLightState current)
 that receives the current state and returns the next one in the
 logical sequence (RED -> GREEN -> YELLOW -> RED ...), and test the
 transition in a loop of 6 steps.
*/

#include <stdio.h>

/* 1) The enum is the central type of the exercise.
      There is no int holding the state. */
enum TrafficLightState {
    RED,
    GREEN,
    YELLOW
};

/* 2) Converts the state into a readable name.
      Switch over the enum, no magic numbers. */
const char *state_name(enum TrafficLightState state) {
    switch (state) {
        case RED:    return "RED";
        case GREEN:  return "GREEN";
        case YELLOW: return "YELLOW";
    }
    return "UNKNOWN";   /* silences -Wreturn-type */
}

/* 3) The state machine: every transition is explicit.
      Signature identical to the one required by the exercise. */
enum TrafficLightState next_state(enum TrafficLightState current) {
    switch (current) {
        case RED:    return GREEN;
        case GREEN:  return YELLOW;
        case YELLOW: return RED;
    }
    return RED;         /* unreachable fallback in normal use */
}

int main(void) {
    /* 4) The state variable has the enum type, not int. */
    enum TrafficLightState state = RED;

    for (int step = 1; step <= 6; step++) {
        printf("Step %d: %s\n", step, state_name(state));
        state = next_state(state);
    }

    return 0;
}
