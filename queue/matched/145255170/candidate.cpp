// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_145255170)(void*, void*, void*, void*);
struct Object_145255170;
struct Object_145255170_1;
struct Object_145255170_2;
struct Object_145255170_3;
struct Object_145255170_4;
struct Object_145255170_4
{
    void* _unk0x00[2];
};
struct Object_145255170_3
{
    void* _unk0x00[7];
};
struct Object_145255170_2
{
    void* _unk0x00[2];
};
struct Object_145255170_1
{
    char _unk0x00[0x30];
    Fn_145255170** p30;                     // 0x30
    char _unk0x38[0x228];
    unsigned char n260;                     // 0x260
};
struct Object_145255170
{
    void* p00;                              // 0x00
    Object_145255170_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_000000014515E8D0(void*, void*, unsigned short);   // 0x000000014515E8D0
void* sub_000000014523A8B0(void*, void*, void*);   // 0x000000014523A8B0
void sub_000000014524F020(void*);   // 0x000000014524F020
void* sub_000000014524F9B0(void*, void*);   // 0x000000014524F9B0

// 0x0000000145255170
void sub_0000000145255170(Object_145255170* pArg1)
{
    Fn_145255170** pLocal1 = pArg1->p08->p30;
    Fn_145255170 pLocal2 = **pArg1->p08->p30;
    Object_145255170_2 tLocal3;
    Object_145255170_2* pLocal4 = &tLocal3;
    void* pLocal5 = sub_000000014523A8B0(pLocal4, &pArg1->p08->n260, nullptr);
    Object_145255170_3 tLocal6;
    Object_145255170_3* pLocal7 = &tLocal6;
    void* pLocal8 = sub_000000014515E8D0(pLocal7, pArg1->p10, 0);
    Object_145255170_4 tLocal9;
    void* pLocal10 = pLocal2(pLocal1, &tLocal9, pLocal8, pLocal5);
    sub_000000014524F9B0(pArg1->p00, pLocal10);
    sub_000000014524F020(&tLocal9);
}
