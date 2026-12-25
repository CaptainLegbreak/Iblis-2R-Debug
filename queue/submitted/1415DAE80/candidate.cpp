// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041CB00;
struct Object_14041CB00_1;
struct Object_140539730;
struct Object_140539730_1;
struct Object_1415B6880_1;
struct Object_1415B6880_3;
struct Object_1415B7810;
struct Object_1415DAE80;
struct Object_1415DAE80_1;
struct Object_1415DAE80_2;
struct Object_1415DAE80_3;
struct Object_1415DAE80
{
    char _unk0x00[0x680];
    unsigned char n680;                 // 0x680
};
struct alignas(8) Object_1415DAE80_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* p08;                          // 0x08
    int n10;                            // 0x10
    int n14;                            // 0x14
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    Object_1415DAE80_2* p30;            // 0x30
    Object_1415DAE80_3* p38;            // 0x38
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    unsigned char n50;                  // 0x50
    unsigned char _unk0x51;
    unsigned short _unk0x52;
    int _unk0x54;
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    int _unk0x5C;
    void* _unk0x60[1];
};
struct Object_1415DAE80_2
{
    void* p00;                          // 0x00
};
struct Object_1415DAE80_3
{
    void* p00;                          // 0x00
};

bool sub_000000014041CB00(Object_14041CB00*, Object_14041CB00_1*);   // 0x000000014041CB00
bool sub_0000000140539730(Object_140539730*, Object_140539730_1*);   // 0x0000000140539730
void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_00000001415B6880(Object_1415B6880_1*, Object_1415B6880_3*, int);   // 0x00000001415B6880
void sub_00000001415B7810(Object_1415B7810*, void*);   // 0x00000001415B7810
void sub_00000001415DC430(void*, unsigned char);   // 0x00000001415DC430
long long sub_00000001415DD990(char*);   // 0x00000001415DD990

// 0x00000001415DAE80
void sub_00000001415DAE80(Object_1415DAE80* pArg1, void* pArg2)
{
    void* pLocal1;
    if (pArg2 == (pLocal1 = (void*)sub_00000001415DD990((char*)(&pArg1->n680))))
    {
        return;
    }
    Object_1415DAE80_1 tLocal2;
    tLocal2.p28 = &pArg1->n680;
    sub_00000001415B7810((Object_1415B7810*)tLocal2.p28, pArg2);
    if (pLocal1)
    {
        tLocal2.p08 = sub_00000001415B6880((Object_1415B6880_1*)pLocal1, (Object_1415B6880_3*)(&tLocal2.n48), 0);
    }
    else
    {
        tLocal2.n00 = 0;
        tLocal2.n04 = 0;
        tLocal2.p08 = &tLocal2;
    }
    tLocal2.p30 = (Object_1415DAE80_2*)tLocal2.p08;
    tLocal2.p20 = tLocal2.p30->p00;
    if (pArg2)
    {
        tLocal2.p18 = sub_00000001415B6880((Object_1415B6880_1*)pArg2, (Object_1415B6880_3*)(&tLocal2.n50), 0);
    }
    else
    {
        tLocal2.n10 = 0;
        tLocal2.n14 = 0;
        tLocal2.p18 = &tLocal2.n10;
    }
    tLocal2.p38 = (Object_1415DAE80_3*)tLocal2.p18;
    tLocal2.p40 = tLocal2.p38->p00;
    if (sub_0000000140539730((Object_140539730*)(&tLocal2.p40), (Object_140539730_1*)(&tLocal2.p20)))
    {
        sub_00000001415DC430(pArg1, (unsigned char)sub_000000014041CB00((Object_14041CB00*)sub_000000014069E4D0(pArg1, &tLocal2.n58), (Object_14041CB00_1*)(&tLocal2.p20)));
    }
}
