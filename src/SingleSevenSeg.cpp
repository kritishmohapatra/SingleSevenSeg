#include "SingleSevenSeg.h"

const uint8_t SingleSevenSeg:: DIGIT_PATTERNS[10][7]={
    {1,1,1,1,1,1,0},  // 0
    {0,1,1,0,0,0,0},  // 1
    {1,1,0,1,1,0,1},  // 2
    {1,1,1,1,0,0,1},  // 3
    {0,1,1,0,0,1,1},  // 4
    {1,0,1,1,0,1,1},  // 5
    {1,0,1,1,1,1,1},  // 6
    {1,1,1,0,0,0,0},  // 7
    {1,1,1,1,1,1,1},  // 8
    {1,1,1,1,0,1,1},  // 9
};

SingleSevenSeg::SingleSevenSeg(const uint8_t pins[7], bool commonAnode, int dpPin){
    _commonAnode=commonAnode;
    _dpPin=dpPin;
    for (uint8_t i=0; i<7; i++){
        _pins[i]=pins[i];
        pinMode(_pins[i], OUTPUT);

    }
    if (_dpPin>=0){
        pinMode(_dpPin, OUTPUT);

    }
    clear();
}

void SingleSevenSeg::show(uint8_t num){
    if (num>9) return ;
    for (uint8_t i=0; i<7; i++){
        _writePin(_pins[i], DIGIT_PATTERNS[num][i]);
    }
}

void SingleSevenSeg::clear(){
    for (uint8_t i=0; i<7; i++){
        digitalWrite(_pins[i], _commonAnode ? HIGH : LOW);
    }
    if (_dpPin>=0){
        digitalWrite(_dpPin, _commonAnode ? HIGH : LOW);

    }
}

void SingleSevenSeg::dot(bool on){
    if (_dpPin<0) return ;
    _writePin(_dpPin, on);
}

void SingleSevenSeg::_writePin(uint8_t pin, bool segOn){
    digitalWrite(pin,(segOn ^ _commonAnode) ? HIGH: LOW);


}