#include <iostream>
#include <string>

class AudioTrack {
public:
    std::string instrument;
    double volume;

    // Constructor 1: No parameters (The Default)
    AudioTrack() {
        this->instrument = "Empty Track";
        this->volume = 0.0;
    }

    // Constructor 2: One parameter
    AudioTrack(std::string instrument) {
        this->instrument = instrument;
        this->volume = 0.0; // Default volume for new instruments
    }

    // Constructor 3: Two parameters
    AudioTrack(std::string instrument, double volume) {
        this->instrument = instrument;
        this->volume = volume;
    }

    void displayTrack() {
        std::cout << "Track: " << instrument << " | Volume: " << volume << "dB\n";
    }
};

int main() {
    std::cout << "--- Initializing DAW Session ---\n";

    // Calls Constructor 1 (No arguments)
    AudioTrack track1; 

    // Calls Constructor 2 (One string argument)
    AudioTrack track2("FM Synthesizer"); 

    // Calls Constructor 3 (One string, one double argument)
    AudioTrack track3("Drum Machine", -4.5); 

    track1.displayTrack();
    track2.displayTrack();
    track3.displayTrack();

    return 0;
}