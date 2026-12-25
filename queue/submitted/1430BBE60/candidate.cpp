// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430BBE60;
struct Object_1430BBE60_1;
struct Object_1430BBE60_2;
struct Object_1430BBE60_2
{
    Object_1430BBE60_1* p00;                // 0x00
    long long n08;                          // 0x08
};
struct Object_1430BBE60_1
{
    char _unk0x00[0x210];
};
struct Object_1430BBE60
{
    char _unk0x00[0x210];
    unsigned char n210;                     // 0x210
};

void sub_00000001430B8D10(void*, void*, unsigned char);   // 0x00000001430B8D10
void* sub_00000001430B9840(void*, void*, void*);   // 0x00000001430B9840

// 0x00000001430BBE60
void* sub_00000001430BBE60(Object_1430BBE60_2* pArg1, Object_1430BBE60* pArg2)
{
    Object_1430BBE60* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001430B9840(&pLocal1->n210, &pArg1->p00[pArg1->n08], pLocal1);
    unsigned char nLocal3;
    sub_00000001430B8D10(pLocal2, &pArg1->p00[pArg1->n08], nLocal3);
    --pArg1->n08;
    return pLocal1;
}
