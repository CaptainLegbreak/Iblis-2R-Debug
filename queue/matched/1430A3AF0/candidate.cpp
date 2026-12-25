// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430A3AF0;
struct Object_1430A3AF0_1;
struct Object_1430A3AF0_2;
struct Object_1430A3AF0_3;
struct Object_1430A3AF0_4;
struct Object_1430A3AF0_5;
struct Object_1430A3AF0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1430A3AF0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1430A3AF0_3
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1430A3AF0_2
{
    void* _unk0x00[4];
};
struct Object_1430A3AF0_1
{
    void* _unk0x00[3];
};
struct Object_1430A3AF0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

void* sub_000000014198D380(void*, void*);   // 0x000000014198D380
void sub_000000014198E100(void*);   // 0x000000014198E100
void* sub_000000014309EBA0(void*, void*);   // 0x000000014309EBA0
bool sub_000000014309EC20(void*, void*);   // 0x000000014309EC20
void* sub_000000014309F020(void*);   // 0x000000014309F020
void* sub_000000014309F080(void*);   // 0x000000014309F080
void* sub_00000001430A09D0(void*, void*);   // 0x00000001430A09D0
void* sub_00000001430A0D80(void*, void*);   // 0x00000001430A0D80
void* sub_00000001430A1C20(void*, void*, void*);   // 0x00000001430A1C20
void sub_00000001430A38D0(void*, void*, void*, void*);   // 0x00000001430A38D0

// 0x00000001430A3AF0
bool sub_00000001430A3AF0(Object_1430A3AF0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_000000014198D380(&pLocal1, &pArg1->n08);
    void* pLocal2 = &pArg1->n10;
    Object_1430A3AF0_1 tLocal3;
    sub_00000001430A1C20(pLocal2, &tLocal3, pArg2);
    void* pLocal4 = &pArg1->n10;
    Object_1430A3AF0_2 tLocal5;
    if (sub_000000014309EC20(&tLocal3, sub_00000001430A0D80(pLocal4, &tLocal5)))
    {
        bool bLocal6 = false;
        sub_000000014198E100(&pLocal1);
        return bLocal6;
    }
    void* pLocal7 = &pArg1->n30;
    void* pLocal8 = ((Object_1430A3AF0_3*)sub_000000014309F020(&tLocal3))->p08;
    void* pLocal9 = pLocal8;
    void* pLocal10 = &pArg1->n30;
    void* pLocal11;
    void* pLocal12 = *(void**)sub_00000001430A09D0(pLocal10, &pLocal11);
    void* pLocal13 = pLocal12;
    sub_00000001430A38D0(pLocal7, pLocal13, &pArg1->n30, pLocal9);
    sub_000000014309EBA0(pArg3, &((Object_1430A3AF0_4*)sub_000000014309F080(&((Object_1430A3AF0_5*)sub_000000014309F020(&tLocal3))->n08))->n08);
    bool bLocal14 = true;
    sub_000000014198E100(&pLocal1);
    return bLocal14;
}
