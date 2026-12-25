// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000142ABF970(void*, void*);   // 0x0000000142ABF970
void* sub_0000000142AD8BE0(void*);   // 0x0000000142AD8BE0
void* sub_0000000142AD8C90(void*);   // 0x0000000142AD8C90

// 0x0000000142ACCD20
void* sub_0000000142ACCD20(void* pArg1, void* pArg2, float* pArg3, unsigned char nArg4)
{
    for (; sub_0000000142ABF970(&pArg1, &pArg2); ++pArg3, sub_0000000142AD8C90(&pArg1))
    {
        *pArg3 = *(float*)sub_0000000142AD8BE0(&pArg1);
    }
    return pArg3;
}
