// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001434752C0(void*, unsigned short);   // 0x00000001434752C0
void* sub_000000014347AA30(void*, int, int);   // 0x000000014347AA30
// iblis: differs its result is used here

// 0x00000001434762E0
void* sub_00000001434762E0(void* pArg1)
{
    int nLocal1 = sub_00000001434752C0(pArg1, 47);
    if (nLocal1 >= 0)
        sub_000000014347AA30(pArg1, 0, nLocal1 + 1);
    return pArg1;
}
