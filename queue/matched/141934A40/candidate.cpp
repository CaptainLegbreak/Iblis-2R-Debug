// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14184BD40;
struct Object_1418BCF50;
struct Object_141934A40;
struct Object_141934A40_1;
struct Object_141934A40_2;
struct Object_141934A40_3;
struct Object_141934A40_4;
struct Object_141934A40_5;
struct Object_141934A40_6;
struct Object_141934A40_7;
struct Object_141934A40_7
{
    char _unk0x00[0x60];
};
struct Object_141934A40_6
{
    char _unk0x00[0x60];
};
struct Object_141934A40_5
{
    void* _unk0x00[4];
};
struct Object_141934A40_4
{
    char _unk0x00[0x20];
};
struct Object_141934A40_3
{
    void* _unk0x00[4];
};
struct Object_141934A40_2
{
    char _unk0x00[0x20];
};
struct Object_141934A40_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_141934A40
{
    char _unk0x00[0x628];
    unsigned char n628;                     // 0x628
};
struct Object_1418BCF50
{
    char _unk0x00[0x10];
};

void* sub_0000000141839220(void*, void*, void*);   // 0x0000000141839220
void* sub_0000000141848950(void*, int);   // 0x0000000141848950
void sub_000000014184BD40(Object_14184BD40*);   // 0x000000014184BD40
void* sub_00000001418BCF50(Object_1418BCF50*);   // 0x00000001418BCF50
void sub_000000014193FA10(void*, void*);   // 0x000000014193FA10

// 0x0000000141934A40
void sub_0000000141934A40(void* pArg1, void* pArg2, Object_141934A40* pArg3, Object_141934A40_1* pArg4, Object_141934A40_6* pArg5, Object_141934A40_7* pArg6)
{
    void* pLocal1 = &pArg3->n628;
    void* pLocal2 = sub_0000000141848950(pLocal1, (&pArg4[0] + 1)->n08);
    void* pLocal3 = &pArg3->n628;
    void* pLocal4 = sub_0000000141848950(pLocal3, (&pArg4[1] + 1)->n08);
    Object_1418BCF50 tLocal5;
    sub_00000001418BCF50(&tLocal5);
    sub_000000014184BD40((Object_14184BD40*)(&tLocal5));
    Object_141934A40_2 tLocal6;
    Object_141934A40_3 tLocal7;
    tLocal6 = *(Object_141934A40_2*)sub_0000000141839220(pLocal2, &tLocal7, pArg3);
    Object_141934A40_4 tLocal8;
    Object_141934A40_5 tLocal9;
    tLocal8 = *(Object_141934A40_4*)sub_0000000141839220(pLocal4, &tLocal9, pArg3);
    Object_141934A40_6 tLocal10;
    tLocal10 = *pArg5;
    Object_141934A40_7 tLocal11;
    tLocal11 = *pArg6;
    sub_000000014193FA10(pArg2, &tLocal5);
}
