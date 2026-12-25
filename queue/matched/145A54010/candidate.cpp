// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A54010;
struct Object_145A54010
{
    char _unk0x00[0xC8];
    unsigned char nC8;                      // 0xC8
};

bool sub_0000000145A51900(void*, void*);   // 0x0000000145A51900

// 0x0000000145A54010
void sub_0000000145A54010(Object_145A54010* pArg1, int* pArg2)
{
    if (pArg1->nC8)
    {
        do
        {
            sub_0000000145A51900(pArg1, pArg2);
        } while (*pArg2 == 12);
        return;
    }
    sub_0000000145A51900(pArg1, pArg2);
}
