// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1415453E0;
struct Object_141545420;
struct Object_14154ACD0;
struct Object_14154EED0;
struct Object_14154EED0_1;
struct Object_14154EED0_2;
struct Object_14154EED0_3;
struct Object_14154EED0_4;
struct Object_14154FB50;
struct Object_14154EED0_4
{
    char _unk0x00[0x298];
    unsigned char n298;                     // 0x298
};
struct Object_14154EED0_3
{
    char _unk0x00[0xA0];
};
struct Object_14154EED0_2
{
    char _unk0x00[0x330];
    unsigned char n330;                     // 0x330
};
struct Object_14154EED0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14154EED0
{
    char _unk0x00[0x18];
};

extern char g_0000000145F6A7E8[];   // 0x0000000145F6A7E8
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_00000001412C77A0(void*);   // 0x00000001412C77A0
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void* sub_0000000141528F20(void*, void*);   // 0x0000000141528F20
bool sub_00000001415453E0(Object_1415453E0*, void*);   // 0x00000001415453E0
void sub_0000000141545420(Object_141545420*);   // 0x0000000141545420
bool sub_0000000141547720(void*, void*);   // 0x0000000141547720
void sub_0000000141549FC0(void*);   // 0x0000000141549FC0
void* sub_000000014154A470(void*);   // 0x000000014154A470
void* sub_000000014154ACD0(Object_14154ACD0*);   // 0x000000014154ACD0
bool sub_000000014154C960(void*, void*, void*);   // 0x000000014154C960
void* sub_000000014154E710(void*, void*);   // 0x000000014154E710
bool sub_000000014154FB50(Object_14154FB50*, unsigned char);   // 0x000000014154FB50
void sub_000000014154FC10(void*, void*, void*);   // 0x000000014154FC10
void* sub_00000001415500C0(void*);   // 0x00000001415500C0
void* sub_00000001415500E0(void*);   // 0x00000001415500E0
void* sub_0000000141550A20(void*);   // 0x0000000141550A20
void* GetInstance();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x000000014154EED0
void sub_000000014154EED0(Object_14154EED0_1* pArg1, void* pArg2)
{
    Object_14154EED0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145F6A7E8, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(&pArg1->n00));
    void* pLocal3 = sub_000000014033DC20(&pArg1->n00);
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    void* pLocal4 = sub_000000014154ACD0((Object_14154ACD0*)sub_000000014149D1E0());
    void* pLocal5 = sub_000000014033DC20(&pArg1->n00);
    void* pLocal6;
    sub_000000014154FC10(pLocal4, &pLocal6, pLocal5);
    if (sub_0000000141547720(&pLocal6, nullptr))
    {
        sub_00000001412C77A0(&pLocal6);
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    void* pLocal7;
    sub_0000000141062730(&pLocal7, &((Object_14154EED0_2*)sub_000000014154A470(&pLocal6))->n330);
    void* pLocal8;
    sub_0000000141528F20(&pLocal8, &pLocal6);
    Object_14154EED0_3 tLocal9;
    sub_000000014154E710(&tLocal9, &((Object_14154EED0_4*)sub_000000014154A470(&pLocal6))->n298);
    Object_14154EED0_3* pLocal10 = &tLocal9;
    Object_141545420** pLocal11 = (Object_141545420**)sub_00000001415500C0(pLocal10);
    for (Object_141545420** pLocal12 = (Object_141545420**)sub_00000001415500E0(pLocal10); pLocal11 != pLocal12; ++pLocal11)
    {
        Object_141545420* pLocal13 = *pLocal11;
        sub_0000000141545420(pLocal13);
    }
    Object_14154FB50* pLocal14 = (Object_14154FB50*)sub_000000014154A470(&pLocal6);
    sub_000000014154FB50(pLocal14, 3);
    void* pLocal15 = sub_000000014154A470(&pLocal6);
    void* pLocal16 = sub_000000014033DC20(&pArg1->n00);
    sub_000000014154C960(pLocal15, pLocal16, pArg2);
    if (sub_0000000141550A20(&tLocal9) > nullptr)
    {
        void* pLocal17 = sub_00000001416F7360(GetInstance());
        Object_14154EED0_3* pLocal18 = &tLocal9;
        Object_1415453E0** pLocal19 = (Object_1415453E0**)sub_00000001415500C0(pLocal18);
        for (Object_1415453E0** pLocal20 = (Object_1415453E0**)sub_00000001415500E0(pLocal18); pLocal19 != pLocal20; ++pLocal19)
        {
            Object_1415453E0* pLocal21 = *pLocal19;
            sub_00000001415453E0(pLocal21, pLocal17);
        }
    }
    sub_0000000141549FC0(&tLocal9);
    sub_00000001412C77A0(&pLocal8);
    sub_0000000141066960(&pLocal7);
    sub_00000001412C77A0(&pLocal6);
    sub_000000014033AAB0(&tLocal1);
}
