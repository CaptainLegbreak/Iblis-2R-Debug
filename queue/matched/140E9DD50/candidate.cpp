// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E9DD50;
struct Object_140E9DD50_1;
struct Object_140E9DD50_1
{
    char _unk0x00[0x1A688];
    unsigned char n1A688;                   // 0x1A688
};
struct Object_140E9DD50
{
    char _unk0x00[0x4];
    short n04;                              // 0x04
};

void* sub_0000000140E9BFB0(void*, void*);   // 0x0000000140E9BFB0

// 0x0000000140E9DD50
void sub_0000000140E9DD50(Object_140E9DD50_1* pArg1, Object_140E9DD50* pArg2, int nArg3)
{
    if (nArg3 <= 0)
        return;
    short nLocal1 = pArg2->n04;
    void* pLocal2 = &pArg1->n1A688;
    int* pLocal3 = (int*)sub_0000000140E9BFB0(pLocal2, &nLocal1);
    *pLocal3 += nArg3;
}
