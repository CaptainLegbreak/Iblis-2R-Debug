// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* DoAppend(void*, void*, int, int);   // 0x00000001433DB540
int Length(void*);   // 0x00000001433DE010

// 0x00000001433DDA00
void* sub_00000001433DDA00(void* pArg1, void* pArg2)
{
    return DoAppend(pArg1, pArg2, 0, Length(pArg2));
}
