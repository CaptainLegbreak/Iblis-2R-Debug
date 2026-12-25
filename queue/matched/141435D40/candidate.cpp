// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141435D40;
struct Object_141435D40
{
    char ac00[1];                           // 0x00
    char _unk0x01[0x1FF];
};

int sub_00000001414362F0(char, int, int);   // 0x00000001414362F0
int sub_0000000141436760(void*, void*, void*);   // 0x0000000141436760

// 0x0000000141435D40
void sub_0000000141435D40(int nArg1, int nArg2, void* pArg3, void* pArg4)
{
    Object_141435D40 tLocal1;
    int nLocal2 = sub_0000000141436760(&tLocal1, pArg3, pArg4);
    int nLocal3 = nArg1;
    for (int nLocal4 = 0; nLocal4 < nLocal2; ++nLocal4)
    {
        nArg1 += sub_00000001414362F0(tLocal1.ac00[nLocal4], nArg1, nArg2);
        if (tLocal1.ac00[nLocal4] == 10)
        {
            nArg1 = nLocal3;
            nArg2 += 12;
        }
    }
}
