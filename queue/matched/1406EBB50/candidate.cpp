// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406EBB50;
struct Object_1406EBB50_1;
struct Object_1406EBB50_2;
struct Object_1406EBB50_2
{
    Object_1406EBB50_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1406EBB50_1
{
    char _unk0x00[0x28];
};
struct Object_1406EBB50
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_00000001406D5BD0(void*, void*, unsigned char);   // 0x00000001406D5BD0
void* sub_00000001406DD9C0(void*, void*, void*);   // 0x00000001406DD9C0

// 0x00000001406EBB50
void* sub_00000001406EBB50(Object_1406EBB50_2* pArg1, Object_1406EBB50* pArg2)
{
    Object_1406EBB50* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001406DD9C0(&pLocal1->n28, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001406D5BD0(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
