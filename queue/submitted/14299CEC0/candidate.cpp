// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299CEC0;
struct Object_14299CEC0
{
    char _unk0x00[0x1550];
    unsigned char n1550;                    // 0x1550
};

int sub_000000014299F1D0(void*, void*, void*);   // 0x000000014299F1D0
void sub_00000001429C79C0(void*, void*);   // 0x00000001429C79C0

// 0x000000014299CEC0
void sub_000000014299CEC0(Object_14299CEC0* pArg1, char* pArg2)
{
    while (*pArg2)
    {
        int nLocal1 = 0;
        pArg2 = (char*)((long long)pArg2 + (long long)sub_000000014299F1D0(&nLocal1, pArg2, nullptr));
        if (nLocal1 != 0)
        {
            void* pLocal2 = &pArg1->n1550;
            short nLocal3 = (short)nLocal1;
            sub_00000001429C79C0(pLocal2, &nLocal3);
        }
    }
}
