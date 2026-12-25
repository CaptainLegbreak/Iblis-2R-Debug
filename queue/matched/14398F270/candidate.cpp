// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14398F270;
struct Object_14398F270_1;
struct Object_14398F270_1
{
    char _unk0x00[0x50];
};
struct Object_14398F270
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_0000000143990560(void*);   // 0x0000000143990560
void* sub_0000000143992100(void*, void*);   // 0x0000000143992100

// 0x000000014398F270
void sub_000000014398F270(Object_14398F270* pArg1, void* pArg2)
{
    Object_14398F270* pLocal1 = pArg1;
    Object_14398F270_1** pLocal2 = (Object_14398F270_1**)(&pLocal1->n08);
    Object_14398F270_1** pLocal3 = (Object_14398F270_1**)(&pLocal1->n10);
    Object_14398F270_1** pLocal4 = (Object_14398F270_1**)(&pLocal1->n18);
    Object_14398F270_1* pLocal5 = (Object_14398F270_1*)sub_0000000143992100(sub_0000000143990560(pArg1), pArg2);
    *pLocal2 = pLocal5;
    *pLocal3 = pLocal5;
    *pLocal4 = &pLocal5[(long long)pArg2];
}
