// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE7950;
struct Object_143CE7950_1;
struct Object_143CE7950_1
{
    void* _unk0x00[4];
};
struct Object_143CE7950
{
    char _unk0x00[0xAD18];
    void* pAD18;                            // 0xAD18
    char _unk0xAD20[0x138];
    unsigned char nAE58;                    // 0xAE58
    char _unk0xAE59[0x1F];
    unsigned char nAE78;                    // 0xAE78
};

void* sub_000000014040E430(void*, void*);   // 0x000000014040E430
void* sub_00000001434D82C0(void*, void*, void*);   // 0x00000001434D82C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143CF7750(void*, void*);   // 0x0000000143CF7750

// 0x0000000143CE7950
void* sub_0000000143CE7950(Object_143CE7950* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    if (pArg1->pAD18)
        LogWrite((char const*)"\"NetworkStateManager\"", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\NetworkStateManager.cpp", 163, (char const*)"Requesting to read a character before previous request has been processed. %d will be replaced with %d", pArg1->pAD18, pArg2);
    pArg1->pAD18 = pArg2;
    if (nArg3)
    {
        void* pLocal1 = &pArg1->nAE58;
        Object_143CE7950_1 tLocal2;
        sub_00000001434D82C0(pLocal1, &tLocal2, &pArg2);
    }
    if (pArg4)
    {
        void* pLocal3 = &pArg1->nAE78;
        return sub_000000014040E430(sub_0000000143CF7750(pLocal3, &pArg2), pArg4);
    }
}
