// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406ED0F0;
struct Object_1416FC530;
struct Object_1416FC530
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3F];
    int n80;                                // 0x80
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
bool sub_000000014066A6C0(void*, void*);   // 0x000000014066A6C0
int sub_0000000140672BE0(int);   // 0x0000000140672BE0
void* sub_00000001406E6250(void*, void*);   // 0x00000001406E6250
void* sub_00000001406ED0F0(Object_1406ED0F0*);   // 0x00000001406ED0F0

// 0x00000001416FC530
void* sub_00000001416FC530(Object_1416FC530* pArg1)
{
    long long nLocal1 = (long long)sub_00000001406ED0F0((Object_1406ED0F0*)(&pArg1->n40));
    for (int nLocal2 = pArg1->n80; sub_000000014066A6C0(&nLocal2, g_0000000145C6B138); --nLocal1)
    {
        void* pLocal3 = &pArg1->n40;
        nLocal2 = *(int*)sub_00000001406E6250(pLocal3, (void*)(unsigned long long)(unsigned int)(sub_0000000140672BE0(nLocal2) & 0xFFFFF));
    }
    return (void*)nLocal1;
}
