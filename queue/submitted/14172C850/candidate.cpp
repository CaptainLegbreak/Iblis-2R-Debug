// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14172C850;
struct Object_14172C850_1;
struct Object_14172C850_1
{
    char _unk0x00[0x84];
};
struct Object_14172C850
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001417319B0(void*);   // 0x00000001417319B0
void sub_0000000141744230(void*, void*, void*);   // 0x0000000141744230
void* sub_00000001417576F0(void*);   // 0x00000001417576F0
void* sub_000000014178ACB0(void*);   // 0x000000014178ACB0
void sub_000000014178B530(void*, void*, void*);   // 0x000000014178B530

// 0x000000014172C850
void* sub_000000014172C850(Object_14172C850* pArg1, void* pArg2)
{
    Object_14172C850* pLocal1 = pArg1;
    Object_14172C850_1** pLocal2 = (Object_14172C850_1**)(&pLocal1->n10);
    void* pLocal3 = sub_00000001417576F0(pArg2);
    void* pLocal4 = sub_00000001417319B0(*pLocal2);
    void* pLocal5 = sub_000000014178ACB0(pArg1);
    sub_0000000141744230(pLocal5, pLocal4, pLocal3);
    sub_000000014178B530(pArg1, *pLocal2, *pLocal2);
    Object_14172C850_1* pLocal6 = *pLocal2;
    ++*pLocal2;
    return pLocal6;
}
