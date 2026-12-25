// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299CCF0;
struct Object_14299CCF0
{
    char _unk0x00[0x1550];
    unsigned char n1550;                    // 0x1550
};

void sub_00000001429C79C0(void*, void*);   // 0x00000001429C79C0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014299CCF0
void sub_000000014299CCF0(Object_14299CCF0* pArg1, unsigned int nArg2)
{
    if (nArg2 != 0)
    {
        void* pLocal1 = &pArg1->n1550;
        short nLocal2 = (short)(nArg2 <= 0xFFFF ? (unsigned short)nArg2 : 0xFFFD);
        sub_00000001429C79C0(pLocal1, &nLocal2);
    }
}
