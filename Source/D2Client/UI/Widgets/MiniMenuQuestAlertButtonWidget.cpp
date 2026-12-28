// Source/D2Client/UI/Widgets/MiniMenuQuestAlertButtonWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 3 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"


struct Maker_143F540B0;
struct Object_143F56650;
struct Object_143F56860;
struct Object_143F56990;
struct Temp_140335510;


struct Maker_143F540B0
{
    Temp_140335510 Make();   // 0x0000000143F540B0
    // iblis: differs a constructor
};
struct Object_143F56650
{
    char _unk0x00[0xBD0];
    unsigned char nBD0;                 // 0xBD0
    char _unk0xBD1[0x2F];
    unsigned char nC00;                 // 0xC00
};
struct Object_143F56860
{
    void* p00;                              // 0x00
    char _unk0x08[0xBC8];
    unsigned char nBD0;                     // 0xBD0
    char _unk0xBD1[0x27];
    int nBF8;                               // 0xBF8
    int nBFC;                               // 0xBFC
    unsigned char nC00;                     // 0xC00
    char _unk0xC01[0x3];
    int nC04;                               // 0xC04
    int nC08;                               // 0xC08
};
struct Object_143F56990
{
    void* p00;                              // 0x00
    char _unk0x08[0xBC8];
    unsigned char nBD0;                      // 0xBD0
};
struct Temp_140335510
{
    Temp_140335510(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};

extern char g_00000001489C8448[];   // 0x00000001489C8448





// 0x0000000143F56650
void* sub_0000000143F56650(Object_143F56650* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, (void*)&(const Temp_140335510&)(pArg1->nC00 && !sub_00000001403975D0(&pArg1->nBD0) ? Temp_140335510(&pArg1->nBD0) : ((Maker_143F540B0*)pArg1)->Make()));
    return pArg2;
}

// 0x0000000143F56860
void* sub_0000000143F56860(Object_143F56860* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F552C0((Object_143F552C0*)pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C8448;
    sub_0000000140339830(&pArg1->nBD0);
    pArg1->nBF8 = 2;
    pArg1->nBFC = 3;
    pArg1->nC00 = 0;
    pArg1->nC04 = 0;
    pArg1->nC08 = 0;
    return pArg1;
}

// 0x0000000143F56990
void sub_0000000143F56990(Object_143F56990* pArg1)
{
    pArg1->p00 = g_00000001489C8448;
    FreeBuffer(&pArg1->nBD0);
    sub_0000000143F554B0((Object_143F554B0*)pArg1);
}

