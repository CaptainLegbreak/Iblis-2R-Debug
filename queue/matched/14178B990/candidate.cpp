// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14178B990;
struct Object_14178B990_1;
struct Object_14178B990_1
{
    char _unk0x00[0xE0];
};
struct Object_14178B990
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
};

void* sub_00000001413B7700(void*);   // 0x00000001413B7700
void sub_00000001413E1430(void*, void*, void*);   // 0x00000001413E1430
void sub_0000000141789900(void*, void*, void*, void*);   // 0x0000000141789900
void* sub_000000014178DC40(void*, void*, void*, void*);   // 0x000000014178DC40
void* sub_000000014178FEF0(void*, void*);   // 0x000000014178FEF0

// 0x000000014178B990
void sub_000000014178B990(Object_14178B990* pArg1, void* pArg2)
{
    Object_14178B990* pLocal1 = pArg1;
    Object_14178B990_1** pLocal2 = (Object_14178B990_1**)(&pLocal1->n08);
    Object_14178B990_1** pLocal3 = (Object_14178B990_1**)(&pLocal1->n10);
    long long nLocal4 = *pLocal3 - *pLocal2;
    void* pLocal5 = sub_00000001413B7700(pArg1);
    void* pLocal6 = sub_000000014178FEF0(pLocal5, pArg2);
    if (0 != 1)
        sub_000000014178DC40(pArg1, *pLocal2, *pLocal3, pLocal6);
    else if (0)
    {
        void* pLocal7 = sub_00000001413B7700(pArg1);
        sub_00000001413E1430(pLocal7, pLocal6, pArg2);
    }
    sub_0000000141789900(pArg1, pLocal6, (void*)nLocal4, pArg2);
}
