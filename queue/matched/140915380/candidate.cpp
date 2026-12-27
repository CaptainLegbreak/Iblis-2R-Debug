// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2StatListStrc
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
};

int sub_0000000140914E60(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E60
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014091EBA0(void*, void*);   // 0x000000014091EBA0
bool sub_0000000140922900(void*);   // 0x0000000140922900

// 0x0000000140915380
void sub_0000000140915380(unsigned char nArg1, D2StatListStrc* pArg2)
{
    if (!pArg2)
        return;
    D2StatListStrc* pLocal1 = pArg2;
    while (!sub_0000000140922900(&pLocal1->n30))
    {
        void* pLocal2 = &pLocal1->n30;
        short nLocal3 = (short)(*(int*)sub_000000014091EBA0(pLocal2, nullptr) & 0xFFFF);
        void* pLocal4 = &pLocal1->n30;
        int nLocal5 = *(int*)sub_000000014091EBA0(pLocal4, nullptr) >> 16 & 0xFFFF;
        sub_0000000140914E60(nArg1, pArg2, nLocal5, 0, nLocal3);
    }
}
