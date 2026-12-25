// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141623220;
struct PanelManager;
struct Object_141623220
{
    void* _unk0x00[3];
};
struct PanelManager
{
    void* GetChildPanel(void*);   // 0x0000000141621B80
    void* LoadPanel(void*);   // 0x0000000141622970
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

extern char g_0000000145FB2E98[];   // 0x0000000145FB2E98
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void sub_000000014162FE10(void*, void*);   // 0x000000014162FE10
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141623220
void* FetchPanel(PanelManager* pArg1, void* pArg2)
{
    Object_141623220 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145FB2E98, 1);
    void* pLocal2 = nullptr;
    if (pArg2)
    {
        pLocal2 = pArg1->GetChildPanel(pArg2);
        if (!pLocal2)
        {
            pLocal2 = pArg1->LoadPanel(pArg2);
            if (pLocal2)
            {
                void* pLocal3 = &pArg1->n88;
                sub_000000014162FE10(pLocal3, &pLocal2);
            }
            else
                LogWrite((char const*)"UI", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\PanelManager.cpp", 0x4D2, (char const*)"Fetching panel %s failed.", pArg2);
        }
    }
    void* pLocal4 = pLocal2;
    sub_000000014033AAB0(&tLocal1);
    return pLocal4;
}
