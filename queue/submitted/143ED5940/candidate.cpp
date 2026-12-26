// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_140339790;
struct Object_1407447A0;
struct Object_1415A2DF0;
struct Object_1415A2DF0_1;
struct Object_143ED5940;
struct Object_143ED5940_1;
struct Object_143ED5940_5;
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_143ED5940
{
    void* _unk0x00[2];
};
struct Object_143ED5940_1
{
    void* p00;                          // 0x00
};
struct Block32_143ED5940 { char _bytes[0x32]; };
struct Block1_143ED5940 { char _bytes[0x1]; };
struct Block34_143ED5940 { char _bytes[0x34]; };
struct Message_143ED5940
{
    int eType = 17;                     // 0x00
    int n04 = 0;                        // 0x04
    void* p08 = nullptr;                // 0x08
    char szText[0x3D] = "";             // 0x10
    Block32_143ED5940 t4D = {};         // 0x4D
    Block1_143ED5940 t7F = {};          // 0x7F
    void* p80 = nullptr;                // 0x80
    void* p88 = nullptr;                // 0x88
    char szTitle[0x3D] = "";            // 0x90
    int nD0 = 0;                        // 0xD0
    Block34_143ED5940 tD4 = {};         // 0xD4
};
struct Object_143ED5940_5
{
    void* _unk0x00[6];
};

bool sub_0000000140336790();   // 0x0000000140336790
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_00000001407447A0(Object_1407447A0*);   // 0x00000001407447A0
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000141590B40(Object_140339790, void*, void*, int);   // 0x0000000141590B40
// iblis: differs an object is passed by value
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
void* sub_00000001415A2DF0(Object_1415A2DF0_1*, Object_1415A2DF0*);   // 0x00000001415A2DF0
void* sub_0000000143ED6A90(void*, void*, Message_143ED5940);   // 0x0000000143ED6A90
// iblis: differs the records it takes are written out in this unit
void sub_0000000143ED8540(void*, void*, ...);   // 0x0000000143ED8540

// 0x0000000143ED5940
bool sub_0000000143ED5940(void* pArg1, void* pArg2)
{
    void* pLocal3;
    if (sub_0000000140336790() && pArg2)
    {
        Object_143ED5940 tLocal2;
        void* pLocal1 = sub_000000014069E3F0(pArg2, &tLocal2);
        void* pLocal4;
        pLocal3 = sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal1, (Object_1415A2DF0*)(&pLocal4));
    }
    else
    {
        void* pLocal5 = sub_000000014158F4B0();
        pLocal3 = &pLocal5;
    }
    Object_143ED5940_1* pLocal6 = (Object_143ED5940_1*)pLocal3;
    void* pLocal7 = pLocal6->p00;
    Message_143ED5940 tMessage = {};
    tMessage.eType = 14;
    void* pLocal11 = sub_00000001407447A0((Object_1407447A0*)pArg2);
    sub_0000000143ED8540(tMessage.szText, (void*)"%s", c_str(pLocal11));
    Object_143ED5940_5 tLocal13;
    sub_0000000143ED6A90(pArg1, &tLocal13, tMessage);
    sub_0000000141590B40(Object_140339790(pLocal11), &tLocal13, pLocal7, 0);
    unsigned char nLocal14 = 1;
    sub_00000001415A09F0(&tLocal13);
    return *(bool*)&nLocal14;
}
