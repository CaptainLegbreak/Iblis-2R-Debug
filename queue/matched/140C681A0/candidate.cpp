// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C681A0;
struct Object_140C681A0_1;
struct Object_140C681A0_1
{
    char _unk0x00[0x1B98];
    void* ap1B98[1];                        // 0x1B98
    char _unk0x1BA0[0xC8];
    void* ap1C68[1];                        // 0x1C68
};
struct Object_140C681A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x1B90];
    void* ap1B98[1];                        // 0x1B98
};

int sub_0000000140A42910(void*, void*, int, void*, void*, void*, int);   // 0x0000000140A42910
void LOGMANAGER_LogWritePrefixedLine(char const*, char const*, ...);   // 0x0000000141962FC0

// 0x0000000140C681A0
bool sub_0000000140C681A0(Object_140C681A0* pArg1, Object_140C681A0_1* pArg2)
{
    for (unsigned int nLocal1 = 1; nLocal1 < 11; ++nLocal1)
    {
        void* pLocal2 = pArg1->ap1B98[(unsigned long long)(nLocal1 - 1)];
        if (pLocal2)
        {
            if (pLocal2 == pArg2->ap1B98[(unsigned long long)(nLocal1 - 1)])
                continue;
            if (nLocal1 == 5 && pArg1->ap1B98[(unsigned long long)(nLocal1 - 1)] == pArg2->ap1C68[1])
                continue;
            if (nLocal1 == 4 && pArg1->ap1B98[(unsigned long long)(nLocal1 - 1)] == pArg2->ap1C68[0])
                continue;
            if (!sub_0000000140A42910(pLocal2, pArg1->p00, 0, nullptr, nullptr, nullptr, 0))
            {
                LOGMANAGER_LogWritePrefixedLine((char const*)"MSGC", (char const*)"requirements not met for body location: %u", nLocal1);
                return false;
            }
        }
    }
    return true;
}
