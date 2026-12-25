// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001433DB0B0(void*, int, int, void*, int, int);   // 0x00000001433DB0B0
void* sub_00000001433DE190(void*);   // 0x00000001433DE190

// 0x000000014347AA30
void sub_000000014347AA30(void* pArg1, int nArg2, int nArg3)
{
    if (nArg2 <= 0 && nArg3 == 0x7FFFFFFF)
    {
        sub_00000001433DE190(pArg1);
        return;
    }
    sub_00000001433DB0B0(pArg1, nArg2, nArg3, nullptr, 0, 0);
}
