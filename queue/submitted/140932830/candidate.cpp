// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2MonStatsTxt;
struct D2MonStatsTxt
{
    char _unk0x00[0x36];
    unsigned short n36;                     // 0x36
};

int bcSNPrintf(char*, unsigned long long, char const*, ...);   // 0x0000000140362420
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* bcStrCopy(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes

// 0x0000000140932830
int sub_0000000140932830(unsigned char nArg1, void* pArg2, int nArg3, int nArg4)
{
    if (nArg3 > 0)
    {
        D2MonStatsTxt* pLocal1 = (D2MonStatsTxt*)sub_00000001403A85A0(nArg1, nArg4);
        if (pLocal1 && pLocal1->n36 != 0x1506)
        {
            void* pLocal2 = sub_0000000140F44550(pLocal1->n36);
            return (int)bcStrCopy(pArg2, (void*)(long long)nArg3, pLocal2);
        }
        if (nArg3 > 0)
            return bcSNPrintf((char*)pArg2, nArg3, (char const*)"monster %d", nArg4);
    }
}
