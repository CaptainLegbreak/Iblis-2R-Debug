// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14121B650;
struct Object_14121B650_1;
struct Object_14121B650_2;
struct Object_14121B650_3;
struct Object_14121B650_4;
struct Object_14121B650_5;
struct Object_14121B650_5
{
    void* _unk0x00[4];
};
struct Object_14121B650_4
{
    void* _unk0x00[3];
};
struct Object_14121B650_3
{
    void* _unk0x00[3];
};
struct Object_14121B650_2
{
    void* _unk0x00[3];
};
struct Object_14121B650_1
{
    void* _unk0x00[3];
};
struct Object_14121B650
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001406E2640(void*, void*);   // 0x00000001406E2640
void sub_00000001406E4820(void*);   // 0x00000001406E4820
void* sub_000000014122C060(void*, void*);   // 0x000000014122C060
void* sub_0000000141243A80(void*, void*, void*, void*);   // 0x0000000141243A80
void* sub_00000001412A13E0(void*, void*);   // 0x00000001412A13E0
void* sub_00000001413DBC00(void*, void*);   // 0x00000001413DBC00
void* sub_00000001413DBC60(void*, void*);   // 0x00000001413DBC60

// 0x000000014121B650
void* sub_000000014121B650(Object_14121B650* pArg1, Object_14121B650* pArg2, void* pArg3)
{
    Object_14121B650 tLocal1;
    tLocal1 = *pArg1;
    if (pArg3)
    {
        void* pLocal2 = pArg1->p08;
        void* pLocal3;
        void* pLocal4 = *(void**)sub_00000001412A13E0(&pLocal3, &pArg3);
        void* pLocal5 = pLocal4;
        Object_14121B650_1 tLocal6;
        Object_14121B650_1* pLocal7 = &tLocal6;
        void* pLocal8 = sub_00000001413DBC60(pLocal2, pLocal7);
        Object_14121B650_2 tLocal9;
        Object_14121B650_2* pLocal10 = &tLocal9;
        void* pLocal11 = sub_00000001413DBC00(pLocal2, pLocal10);
        Object_14121B650_3 tLocal12;
        sub_0000000141243A80(&tLocal12, pLocal11, pLocal8, pLocal5);
        Object_14121B650_4 tLocal13;
        Object_14121B650_4* pLocal14 = &tLocal13;
        void* pLocal15 = sub_00000001413DBC60(pLocal2, pLocal14);
        Object_14121B650_5 tLocal16;
        Object_14121B650_5* pLocal17 = &tLocal16;
        void* pLocal18 = sub_00000001406E2640(pLocal17, &tLocal12);
        tLocal1.p00 = sub_000000014122C060(pLocal18, pLocal15);
        sub_00000001406E4820(&tLocal12);
    }
    *pArg2 = tLocal1;
    return pArg2;
}
