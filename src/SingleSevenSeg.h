#ifndef SINGLESEVENSEG_H
#define SINGLESEVENSEG_H

#include <Arduino.h>
class SingleSevenSeg{
    public:
        SingleSevenSeg(const uint8_t pins[7], bool commonAnode= false, int dpPin=-1);
        void show(uint8_t num);
        void clear();
        void dot(bool on=true);

    private:
        uint8_t _pins[7];
        int _dpPin;
        bool _commonAnode;
        static const uint8_t DIGIT_PATTERNS[10][7];
        void _writePin(uint8_t pin, bool segOn);
      

};
#endif