// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406ED0F0;
struct Object_141133560;
struct Object_141133560
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

int sub_0000000140672BE0(int);   // 0x0000000140672BE0
void* sub_00000001406E6250(void*, void*);   // 0x00000001406E6250
void* sub_00000001406ED0F0(Object_1406ED0F0*);   // 0x00000001406ED0F0

// 0x0000000141133560
bool sub_0000000141133560(Object_141133560* pArg1, int nArg2)
{
    void* pLocal1 = (void*)(unsigned long long)(unsigned int)(sub_0000000140672BE0(nArg2) & 0xFFFFF);
    void* pLocal2;
    return pLocal1 < sub_00000001406ED0F0((Object_1406ED0F0*)(&pArg1->n40)) && *(int*)(pLocal2 = &pArg1->n40, sub_00000001406E6250(pLocal2, pLocal1)) == nArg2;
}
