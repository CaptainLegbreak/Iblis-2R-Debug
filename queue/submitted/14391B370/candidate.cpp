// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14391B370;
struct Object_14391B370_1;
struct Object_14391B370_1
{
    char _unk0x00[0x10];
};
struct Object_14391B370
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_000000014391D1E0(void*);   // 0x000000014391D1E0
void* sub_0000000143920400(void*, void*);   // 0x0000000143920400

// 0x000000014391B370
void sub_000000014391B370(Object_14391B370* pArg1, void* pArg2)
{
    Object_14391B370* pLocal1 = pArg1;
    Object_14391B370_1** pLocal2 = (Object_14391B370_1**)(&pLocal1->n08);
    Object_14391B370_1** pLocal3 = (Object_14391B370_1**)(&pLocal1->n10);
    Object_14391B370_1** pLocal4 = (Object_14391B370_1**)(&pLocal1->n18);
    Object_14391B370_1* pLocal5 = (Object_14391B370_1*)sub_0000000143920400(sub_000000014391D1E0(pArg1), pArg2);
    *pLocal2 = pLocal5;
    *pLocal3 = pLocal5;
    *pLocal4 = &pLocal5[(long long)pArg2];
}
