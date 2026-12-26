// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Buffer;
struct D2UIManagerStrc;
struct Object_0000000140755B80;
struct Object_140339790;
struct Object_140533650;
struct Object_14159B370;
struct Object_14159FA30;
struct Object_1415A0810;
struct Object_1415A2C20;
struct Object_1415A2DD0;
struct Object_1415A2DF0;
struct Object_1415A2DF0_1;
struct Object_1415A4C00;
struct Object_143C53030_2;
struct Object_14159ACA0;
struct Object_14159ACA0_1;
struct Object_14159ACA0_2;
struct Object_14159ACA0_3;
struct Object_14159ACA0_4;
struct Object_14159ACA0_5;
struct Object_14159ACA0_6;
struct Object_14159ACA0_7;
struct Object_14159ACA0_8;
struct Object_14159ACA0_9;
struct Object_14159ACA0_10;
struct Object_14159ACA0_11;
struct Object_14159ACA0_12;
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_14159ACA0
{
    char _unk0x00[0x218];
    int n218;                           // 0x218
    char _unk0x21C[0x84];
    unsigned char n2A0;                 // 0x2A0
    char _unk0x2A1[0xF];
    unsigned char n2B0;                 // 0x2B0
    char _unk0x2B1[0xF];
    unsigned char n2C0;                 // 0x2C0
};
struct Object_14159ACA0_1
{
    void* p00;                          // 0x00
};
struct Object_14159ACA0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    char _unk0x10[0xF8];
};
struct Object_14159ACA0_3
{
    void* _unk0x00[2];
};
struct Object_14159ACA0_4
{
    void* p00;                          // 0x00
};
struct Object_14159ACA0_5_Base1 { void* _bytes[2]; };
struct Object_14159ACA0_5_Base2 { void* _first; };
struct Object_14159ACA0_5 : Object_14159ACA0_5_Base1, Object_14159ACA0_5_Base2
{
    char _unk0x18[0x248];
};
struct Object_14159ACA0_6
{
    void* _unk0x00[6];
};
struct Object_14159ACA0_7
{
    long long _unk0x00[6];
};
struct Object_14159ACA0_8
{
    long long _unk0x00[6];
};
struct Object_14159ACA0_9
{
    long long _unk0x00[33];
};
struct Object_14159ACA0_10
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[32];
    unsigned char n130;                 // 0x130
    unsigned char _unk0x131;
    unsigned short _unk0x132;
    int _unk0x134;
    void* _unk0x138[32];
};
struct Object_14159ACA0_11
{
    void* _unk0x00[34];
};
struct Object_14159ACA0_12
{
    void* _unk0x00[6];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014048CFD0(void*);   // 0x000000014048CFD0
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
bool sub_000000014158F9C0();   // 0x000000014158F9C0
void sub_0000000141590B40(Object_140339790, void*, void*, int);   // 0x0000000141590B40
// iblis: differs an object is passed by value
void* sub_000000014159B370(Object_14159B370*, int);   // 0x000000014159B370
void* sub_000000014159DDA0(void*);   // 0x000000014159DDA0
void* sub_000000014159FA30(Object_14159FA30*);   // 0x000000014159FA30
void sub_00000001415A0810(Object_1415A0810*);   // 0x00000001415A0810
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void* sub_00000001415A2DD0(Object_1415A2DD0*);   // 0x00000001415A2DD0
void* sub_00000001415A2DF0(Object_1415A2DF0_1*, Object_1415A2DF0*);   // 0x00000001415A2DF0
void* sub_00000001415A4C00(Object_1415A4C00*, void*, void*, void*);   // 0x00000001415A4C00
void* sub_00000001415A5A10(void*);   // 0x00000001415A5A10
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990
void sub_000000014168DF20(void*, void*, void*);   // 0x000000014168DF20
// iblis: differs its result is not used here
bool sub_0000000143C52EB0(void*);   // 0x0000000143C52EB0
unsigned char sub_0000000143C53030(void*, Object_143C53030_2*);   // 0x0000000143C53030
void sub_0000000143C5CB80(void*, void*);   // 0x0000000143C5CB80
// iblis: differs its result is not used here
bool sub_0000000143C5CBC0(void*, void*);   // 0x0000000143C5CBC0
void sub_0000000143C5CC50(void*, void*);   // 0x0000000143C5CC50
bool sub_0000000143C5CCD0(void*);   // 0x0000000143C5CCD0

struct Event_14159ACA0
{
    int nType = 17;                     // 0x00
    int nId = 0;                        // 0x04
    long long n08 = 0;                  // 0x08
    char sz10[61] = "";                 // 0x10
    char a4D[50] = {};                  // 0x4D
    char a7F[1] = {};                   // 0x7F
    long long n80 = 0;                  // 0x80
    long long n88 = 0;                  // 0x88
    char sz90[61] = "";                 // 0x90
    int nD0 = 0;                        // 0xD0
    char aD4[52] = {};                  // 0xD4
};
struct EventCopy_14159ACA0
{
    void* a00[33];                      // 0x00
};
struct EventMessage_14159ACA0
{
    EventCopy_14159ACA0 tEvent;         // 0x00
};
void* sub_000000014168CFE0(void*, void*, void*, unsigned char, EventCopy_14159ACA0, unsigned char);   // 0x000000014168CFE0
// iblis: differs the event by value: the caller makes the copy
// 0x000000014159ACA0
bool sub_000000014159ACA0(void* pArg1)
{
    void* pLocal1 = sub_000000014158F8B0();
    void* pLocal2 = sub_0000000140336790() ? sub_000000014159DDA0(sub_0000000140533650((Object_140533650*)pLocal1)) : sub_000000014159DDA0(sub_000000014048CFD0(pLocal1));
    if (pLocal2 && sub_00000001415A2DD0((Object_1415A2DD0*)pLocal2) == pArg1)
    {
        int nLocal3 = pLocal2 ? sub_00000001415A2C20((Object_1415A2C20*)pLocal2) : -1;
        Object_14159ACA0* pLocal4 = (Object_14159ACA0*)sub_000000014159B370((Object_14159B370*)pArg1, nLocal3);
        if (sub_00000001406011D0(&pLocal4->n2A0) && !sub_0000000143C5CCD0(((Object_14159ACA0_1*)sub_00000001415A5A10(&pLocal4->n2A0))->p00))
        {
            Event_14159ACA0 tEvent = {};
            tEvent.nId = *(int*)((char*)sub_00000001415A5A10(&pLocal4->n2A0) + 0);
            unsigned char nLocal8 = (unsigned char)sub_00000001406011D0(&pLocal4->n2B0);
            if (nLocal8)
            {
                tEvent.n08 = (long long)((Object_14159ACA0_1*)sub_00000001415A5A10(&pLocal4->n2B0))->p00;
            }
            if (sub_00000001406011D0(&pLocal4->n2C0))
            {
                tEvent.n80 = (long long)((Object_14159ACA0_1*)sub_00000001415A5A10(&pLocal4->n2C0))->p00;
                tEvent.n88 = 0;
            }
            unsigned char nLocal9 = pLocal4->n218 != 6 && pLocal4->n218 != 7 ? false : true;
            if (nLocal9)
            {
                if (sub_000000014158F9C0())
                {
                    if (nLocal8)
                    {
                        tEvent.nType = 6;
                    }
                    else
                    {
                        tEvent.nType = 7;
                    }
                }
                else
                {
                    if (nLocal8)
                    {
                        tEvent.nType = 2;
                    }
                    else
                    {
                        tEvent.nType = 3;
                    }
                }
            }
            else
            {
                if (sub_000000014158F9C0())
                {
                    if (nLocal8)
                    {
                        tEvent.nType = 4;
                    }
                    else
                    {
                        tEvent.nType = 5;
                    }
                }
                else
                {
                    if (nLocal8)
                    {
                        tEvent.nType = 0;
                    }
                    else
                    {
                        tEvent.nType = 1;
                    }
                }
            }
            void* pLocal12;
            if (sub_0000000140336790() && pLocal2)
            {
                Object_14159ACA0_3 tLocal11;
                void* pLocal10 = sub_000000014069E3F0(pLocal2, &tLocal11);
                void* pLocal13;
                pLocal12 = sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal10, (Object_1415A2DF0*)(&pLocal13));
            }
            else
            {
                void* pLocal14 = sub_000000014158F4B0();
                pLocal12 = &pLocal14;
            }
            Object_14159ACA0_4* pLocal15 = (Object_14159ACA0_4*)pLocal12;
            void* pLocal16 = pLocal15->p00;
            unsigned char nLocal17 = (unsigned char)sub_0000000143C52EB0(((Object_14159ACA0_1*)sub_00000001415A5A10(&pLocal4->n2A0))->p00);
            if (nLocal17)
            {
                Object_14159ACA0_5 tLocal18;
                sub_000000014159FA30((Object_14159FA30*)(&tLocal18));
                sub_0000000143C53030(((Object_14159ACA0_1*)sub_00000001415A5A10(&pLocal4->n2A0))->p00, (Object_143C53030_2*)(&tLocal18));
                void* pLocal19 = sub_000000014168C990();
                Object_14159ACA0_6 tLocal20;
                sub_000000014168DF20(pLocal19, &tLocal20, &tLocal18);
                sub_0000000141590B40(Object_140339790(&(Object_14159ACA0_5_Base2&)tLocal18), &tLocal20, pLocal16, 0);
                sub_00000001415A09F0(&tLocal20);
                sub_00000001415A0810((Object_1415A0810*)(&tLocal18));
            }
            else
            {
                void* pLocal21;
                sub_0000000143C5CC50(((Object_14159ACA0_1*)sub_00000001415A5A10(&pLocal4->n2A0))->p00, &pLocal21);
                Object_14159ACA0_7 tLocal22;
                InlineString16(&tLocal22);
                sub_0000000143C5CBC0(pLocal21, &tLocal22);
                sub_00000001415A4C00((Object_1415A4C00*)(&tLocal22), tEvent.sz90, (void*)61, 0);
                Object_14159ACA0_8 tLocal23;
                InlineString16(&tLocal23);
                sub_0000000143C5CB80(((Object_14159ACA0_1*)sub_00000001415A5A10(&pLocal4->n2A0))->p00, &tLocal23);
                void* pLocal24 = sub_000000014168C990();
                Object_14159ACA0_12 tLocal28;
                sub_000000014168CFE0(pLocal24, &tLocal28, c_str(&tLocal23), 1, EventMessage_14159ACA0{ *(EventCopy_14159ACA0*)&tEvent }.tEvent, nLocal17);
                sub_0000000141590B40(Object_140339790(&tLocal23), &tLocal28, pLocal16, 0);
                sub_00000001415A09F0(&tLocal28);
                FreeBuffer(*(Buffer*)(&tLocal23));
                FreeBuffer(*(Buffer*)(&tLocal22));
            }
            return true;
        }
    }
    return false;
}
