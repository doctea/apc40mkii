#include "APC40Feedback.h"

void APC40Feedback::setButtonLED(uint8_t note, uint8_t channel, uint8_t colour) {
    if (colour == 0) {
        device.sendNoteOff(note, 0, channel);
        return;
    }
    device.sendNoteOn(note, colour, channel);
}

void APC40Feedback::setButtonBlink(uint8_t note, uint8_t channel, uint8_t colour) {
    if (colour == 0) {
        device.sendNoteOff(note, 0, channel);
        return;
    }
    device.sendNoteOn(note, 2, channel);
}

void APC40Feedback::setClipBlink(uint8_t note, uint8_t colour) {
    const uint8_t velocity = colour == 1 ? 2 : (colour == 2 ? 5 : (colour == 3 ? 8 : 0));
    if (velocity == 0) {
        device.sendNoteOff(note, 0, 0);
        return;
    }
    device.sendNoteOn(note, velocity, 0);
}

void APC40Feedback::setEncoderRing(uint8_t cc, uint8_t channel, uint8_t value) {
    device.sendCC(cc, value, channel);
}
