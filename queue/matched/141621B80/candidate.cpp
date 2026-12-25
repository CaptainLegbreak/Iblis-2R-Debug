// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141621B80;
struct PanelManager;
struct Object_141621B80
{
    void* _unk0x00[3];
};
struct PanelManager
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x17];
    unsigned char nA0;                      // 0xA0
};

extern char g_0000000145FB2F10[];   // 0x0000000145FB2F10
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140699950(void*);   // 0x0000000140699950
void* sub_0000000141627F60(void*, void*);   // 0x0000000141627F60
void* sub_000000014162F310(void*);   // 0x000000014162F310
void* sub_000000014162F670(void*);   // 0x000000014162F670
int bcStrCmp(void*, void*);   // 0x00000001437763E0

// 0x0000000141621B80
void* GetChildPanel(PanelManager* pArg1, void* pArg2)
{
    Object_141621B80 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FB2F10, 1);
    void* pLocal2 = &pArg1->n88;
    void** pLocal3 = (void**)sub_000000014162F310(pLocal2);
    for (void** pLocal4 = (void**)sub_000000014162F670(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        if (!bcStrCmp(sub_0000000140699950(pLocal5), pArg2))
        {
            void* pLocal6 = pLocal5;
            sub_000000014033AAB0(&tLocal1);
            return pLocal6;
        }
    }
    void* pLocal7 = &pArg1->nA0;
    void** pLocal8 = (void**)sub_000000014162F310(pLocal7);
    for (void** pLocal9 = (void**)sub_000000014162F670(pLocal7); pLocal8 != pLocal9; ++pLocal8)
    {
        void* pLocal10;
        if (!bcStrCmp((pLocal10 = *pLocal8, sub_0000000140699950(pLocal10)), pArg2))
        {
            void* pLocal11 = nullptr;
            sub_000000014033AAB0(&tLocal1);
            return pLocal11;
        }
    }
    void* pLocal12 = sub_0000000141627F60(pArg1, pArg2);
    sub_000000014033AAB0(&tLocal1);
    return pLocal12;
}
