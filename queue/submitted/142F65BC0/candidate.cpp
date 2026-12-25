// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1406ED0F0;
struct Object_142F65B10;
struct Object_142F65BC0;
struct Object_142F65BC0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3F];
    unsigned char n80;                      // 0x80
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_0000000140672BE0(int);   // 0x0000000140672BE0
void* sub_00000001406E6250(void*, void*);   // 0x00000001406E6250
void* sub_00000001406ED0F0(Object_1406ED0F0*);   // 0x00000001406ED0F0
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
void sub_0000000142F65B10(Object_142F65B10**, int);   // 0x0000000142F65B10

// 0x0000000142F65BC0
void sub_0000000142F65BC0(Object_142F65BC0* pArg1, void* pArg2)
{
    if (sub_0000000141049250(&pArg1->n80, g_0000000145C6B138))
    {
        for (long long nLocal1 = (long long)sub_00000001406ED0F0((Object_1406ED0F0*)(&pArg1->n40)); nLocal1 != 0; --nLocal1)
        {
            void* pLocal2 = &pArg1->n40;
            sub_0000000142F65B10((Object_142F65B10**)(&pArg2), *(int*)sub_00000001406E6250(pLocal2, (void*)(nLocal1 - 1)));
        }
        return;
    }
    for (long long nLocal3 = (long long)sub_00000001406ED0F0((Object_1406ED0F0*)(&pArg1->n40)); nLocal3 != 0; --nLocal3)
    {
        void* pLocal4 = &pArg1->n40;
        int nLocal5 = *(int*)sub_00000001406E6250(pLocal4, (void*)(nLocal3 - 1));
        if ((unsigned long long)(unsigned int)(sub_0000000140672BE0(nLocal5) & 0xFFFFF) == nLocal3 - 1)
            sub_0000000142F65B10((Object_142F65B10**)(&pArg2), nLocal5);
    }
}
