// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143B99E60)(void*, int);
struct stbi__context;
struct stbi__context
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Fn_143B99E60 p18;                       // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
    char _unk0x30[0x88];
    long long nB8;                          // 0xB8
    long long nC0;                          // 0xC0
};

// 0x0000000143B99E60
void stbi__skip(stbi__context* pArg1, int nArg2)
{
    if (nArg2 < 0)
    {
        pArg1->nB8 = pArg1->nC0;
        return;
    }
    if (pArg1->p10)
    {
        int nLocal1 = (int)(pArg1->nC0 - pArg1->nB8);
        if (nLocal1 < nArg2)
        {
            pArg1->nB8 = pArg1->nC0;
            pArg1->p18(pArg1->p28, nArg2 - nLocal1);
            return;
        }
    }
    pArg1->nB8 = (long long)nArg2 + pArg1->nB8;
}
