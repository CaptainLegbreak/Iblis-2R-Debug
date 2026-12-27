// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x140];
    int nNumClients;                    // 0x140
    char _unk0x144[0x56B4];
    long long emptySinceTick;           // 0x57F8
    char _unk0x5800[0x14DE8];
    int n1A5E8;                             // 0x1A5E8
};

extern void* g_0000000145D03D30;   // 0x0000000145D03D30
extern void* g_0000000149E93050[];   // 0x0000000149E93050
void* sub_0000000140396220(void*);   // 0x0000000140396220
void SrvPrint(int, void*, ...);   // 0x0000000140B99CF0
void* GAME_LookupByHandleImpl(void*);   // 0x0000000140B99FF0
void sub_0000000140B9A240(void*);   // 0x0000000140B9A240
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B9A480(void*);   // 0x0000000140B9A480

// 0x0000000140B96CF0
void sub_0000000140B96CF0(int nArg1)
{
    for (int nLocal1 = 0; nLocal1 < 0x400; ++nLocal1)
    {
        if (!g_0000000149E93050[nLocal1] || g_0000000149E93050[nLocal1] == (void*)-1)
            continue;
        void* pLocal2 = g_0000000149E93050[nLocal1];
        D2GameStrc* pLocal3 = (D2GameStrc*)GAME_LookupByHandleImpl(pLocal2);
        if (pLocal3)
        {
            sub_0000000140B9A240(pLocal3);
            int nLocal4 = 1;
            if (pLocal3->nNumClients == 0)
            {
                if (pLocal3->emptySinceTick == 0)
                    pLocal3->emptySinceTick = (unsigned long long)(unsigned int)nArg1;
                int nLocal5 = (long long)((unsigned long long)(unsigned int)nArg1 - pLocal3->emptySinceTick) > (long long)sub_0000000140396220(g_0000000145D03D30) ? 1 : 0;
                nLocal5 |= pLocal3->n1A5E8;
                if (nLocal5 != 0)
                {
                    SrvPrint(6, (void*)"[SERVER]  Deleting game from SrvSendAllMsgs()");
                    nLocal4 = 0;
                    sub_0000000140B9A480(pLocal2);
                }
            }
            else
                pLocal3->emptySinceTick = 0;
        }
    }
}
