// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14391B070;
struct Object_14391B070
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                      // 0x18
};

void* sub_000000014391CF40(void*);   // 0x000000014391CF40
void* sub_0000000143920280(void*, void*);   // 0x0000000143920280

// 0x000000014391B070
void sub_000000014391B070(Object_14391B070* pArg1, long long nArg2)
{
    Object_14391B070* pLocal1 = pArg1;
    short** pLocal2 = (short**)(&pLocal1->n08);
    short** pLocal3 = (short**)(&pLocal1->n10);
    void** pLocal4 = (void**)(&pLocal1->n18);
    short* pLocal5 = (short*)sub_0000000143920280(sub_000000014391CF40(pArg1), (void*)nArg2);
    *pLocal2 = pLocal5;
    *pLocal3 = pLocal5;
    *pLocal4 = &pLocal5[nArg2];
}
