// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Buffer;
struct Object_0000000140755B80;
struct Object_140339790;
struct Object_1404AAC00;
struct Object_14159FA30;
struct Object_1415A0810;
struct Object_1415A2DF0;
struct Object_1415A2DF0_1;
struct Object_1415A4C00;
struct Object_143C53030_2;
struct Object_143ED5480;
struct Object_143ED5480_1;
struct Object_143ED5480_2;
struct Object_143ED5480_3;
struct Object_143ED5480_4;
struct Object_143ED5480_5;
struct Object_143ED5480_6;
struct Object_143ED5480_7;
struct Object_143ED5480_8;
struct Object_143ED5480_9;
struct Object_143ED5480_10;
struct Object_143ED5480_11;
struct Object_143ED5480_10;
struct Object_143ED5480_13;
struct Object_143ED5480_14;
struct Object_140339790
{
    Object_140339790(void*);   // 0x0000000140339790
    Object_140339790(const Object_140339790&);
    void* _unk0x00[5];
};
struct Object_143ED5480
{
    int n00;                            // 0x00
};
struct Object_143ED5480_1
{
    void* _unk0x00[2];
};
struct Object_143ED5480_2
{
    void* p00;                          // 0x00
};
struct Object_143ED5480_3
{
    long long _unk0x00[2];
};
struct Object_143ED5480_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    char _unk0x10[0xF8];
};
struct Object_143ED5480_5
{
    void* p00;                          // 0x00
};
struct Object_143ED5480_6_Base1 { void* _bytes[2]; };
struct Object_143ED5480_6_Base2 { void* _first; };
struct Object_143ED5480_6 : Object_143ED5480_6_Base1, Object_143ED5480_6_Base2
{
    char _unk0x18[0x248];
};
struct Object_143ED5480_7
{
    void* _unk0x00[6];
};
struct Object_143ED5480_8
{
    long long _unk0x00[5];
};
struct Object_143ED5480_9
{
    long long _unk0x00[5];
};
struct Object_143ED5480_10
{
    void* _unk0x00[33];
};
struct Object_143ED5480_11
{
    void* _unk0x00[5];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[32];
};
struct Object_143ED5480_13
{
    void* _unk0x00[34];
};
struct Object_143ED5480_14
{
    void* _unk0x00[6];
};

struct Static_1404AAC00
{
    ~Static_1404AAC00();   // 0x00000001404B6510
    void* _unk0x00[1];
};
struct Payload_143ED5480
{
    void* _unk0x00[33];
};
struct Message_143ED5480
{
    int n00;                       // 0x00
    int n04;                        // 0x04
    void* p08;                      // 0x08
    char a10[61];                  // 0x10
    char a4D[50];                  // 0x4D
    char a7F[1];                   // 0x7F
    long long n80;                  // 0x80
    long long n88;                  // 0x88
    char a90[61];                  // 0x90
    int nD0;                        // 0xD0
    char aD4[52];                  // 0xD4
};
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336790();   // 0x0000000140336790
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
void* sub_000000014050B020(void*);   // 0x000000014050B020
void* sub_000000014050B190(int);   // 0x000000014050B190
void* sub_00000001405590D0(void*);   // 0x00000001405590D0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void* sub_0000000140699470(void*, void*);   // 0x0000000140699470
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them
void sub_0000000141590B40(Object_140339790, void*, void*, int);   // 0x0000000141590B40
// iblis: differs an object is passed by value
void* sub_000000014159FA30(Object_14159FA30*);   // 0x000000014159FA30
void sub_00000001415A0810(Object_1415A0810*);   // 0x00000001415A0810
void sub_00000001415A09F0(void*);   // 0x00000001415A09F0
void* sub_00000001415A2DF0(Object_1415A2DF0_1*, Object_1415A2DF0*);   // 0x00000001415A2DF0
void* sub_00000001415A4C00(Object_1415A4C00*, void*, void*, void*);   // 0x00000001415A4C00
Object_0000000140755B80* sub_000000014168C990();   // 0x000000014168C990

void sub_000000014168DF20(void*, void*, void*);   // 0x000000014168DF20
void* sub_00000001416C6200(void*);   // 0x00000001416C6200
bool sub_0000000143C52EB0(void*);   // 0x0000000143C52EB0
unsigned char sub_0000000143C53030(void*, Object_143C53030_2*);   // 0x0000000143C53030
void sub_0000000143C5CB40(void*, void*);   // 0x0000000143C5CB40
bool sub_0000000143C5CBC0(void*, void*);   // 0x0000000143C5CBC0
void sub_0000000143C5CC00(void*, void*, void*);   // 0x0000000143C5CC00
void sub_0000000143C5CC50(void*, void*);   // 0x0000000143C5CC50

void* sub_000000014168CFE0(void*, void*, void*, unsigned char, Message_143ED5480, unsigned char);   // 0x000000014168CFE0

// 0x0000000143ED5480
bool sub_0000000143ED5480(void* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    void* pLocal2 = sub_0000000140699470(pArg2, (void*)"InviteButton");
    if (pLocal2)
    {
        pLocal1 = sub_000000014050B190(((Object_143ED5480*)sub_00000001405590D0(sub_00000001416C6200(pLocal2)))->n00);
    }
    if (pLocal1)
    {
        void* pLocal5;
        if (sub_0000000140336790() && pArg2)
        {
            Object_143ED5480_1 tLocal4;
            void* pLocal3 = sub_000000014069E3F0(pArg2, &tLocal4);
            void* pLocal6;
            pLocal5 = sub_00000001415A2DF0((Object_1415A2DF0_1*)pLocal3, (Object_1415A2DF0*)(&pLocal6));
        }
        else
        {
            void* pLocal7 = sub_000000014158F4B0();
            pLocal5 = &pLocal7;
        }
        Object_143ED5480_2* pLocal8 = (Object_143ED5480_2*)pLocal5;
        void* pLocal9 = pLocal8->p00;
        void* pLocal10 = sub_000000014050B020(pLocal1);
        void* pLocal11 = 0;
        Object_143ED5480_3 tLocal12;
        sub_00000001404AAC00((Object_1404AAC00*)(&tLocal12));
        sub_0000000143C5CC00(pLocal10, &pLocal11, &tLocal12);
        Message_143ED5480 tLocal13 = { 17, 0, 0, "", { 0 }, { 0 }, 0, 0, "", 0, { 0 } };
        tLocal13.n00 = 13;
        tLocal13.n04 = (int)(long long)pLocal11;
        if (sub_00000001406011D0(&tLocal12))
        {
            tLocal13.p08 = ((Object_143ED5480_5*)sub_0000000140601460(&tLocal12))->p00;
        }
        unsigned char nLocal16 = (unsigned char)sub_0000000143C52EB0(pLocal11);
        if (nLocal16)
        {
            Object_143ED5480_6 tLocal17;
            sub_000000014159FA30((Object_14159FA30*)(&tLocal17));
            sub_0000000143C53030(pLocal11, (Object_143C53030_2*)(&tLocal17));
            void* pLocal18 = sub_000000014168C990();
            Object_143ED5480_7 tLocal19;
            sub_000000014168DF20(pLocal18, &tLocal19, &tLocal17);
            sub_0000000141590B40(Object_140339790(&(Object_143ED5480_6_Base2&)tLocal17), &tLocal19, pLocal9, 0);
            sub_00000001415A09F0(&tLocal19);
            sub_00000001415A0810((Object_1415A0810*)(&tLocal17));
        }
        else
        {
            void* pLocal20;
            sub_0000000143C5CC50(pLocal11, &pLocal20);
            Object_143ED5480_8 tLocal21;
            InlineString16(&tLocal21);
            sub_0000000143C5CBC0(pLocal20, &tLocal21);
            sub_00000001415A4C00((Object_1415A4C00*)(&tLocal21), tLocal13.a90, (void*)61, 0);
            Object_143ED5480_9 tLocal22;
            InlineString16(&tLocal22);
            sub_0000000143C5CB40(pLocal20, &tLocal22);
            void* pLocal23 = sub_000000014168C990();
            Payload_143ED5480 tLocal24 = *(Payload_143ED5480*)&tLocal13;
            Payload_143ED5480 tLocal25 = tLocal24;
            void* pLocal26 = c_str(&tLocal22);
            Object_143ED5480_14 tLocal28;
            sub_000000014168CFE0(pLocal23, &tLocal28, pLocal26, 1, *(Message_143ED5480*)&tLocal25, nLocal16);
            sub_0000000141590B40(Object_140339790(&tLocal21), &tLocal28, pLocal9, 0);
            sub_00000001415A09F0(&tLocal28);
            FreeBuffer(*(Buffer*)(&tLocal22));
            FreeBuffer(*(Buffer*)(&tLocal21));
        }
        unsigned char nLocal29 = 1;
        ((Static_1404AAC00*)(&tLocal12))->Static_1404AAC00::~Static_1404AAC00();
        return *(bool*)&nLocal29;
    }
    return false;
}
