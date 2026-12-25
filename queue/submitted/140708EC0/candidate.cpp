// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140367DA0();   // 0x0000000140367DA0
void sub_00000001409164B0(void*, int);   // 0x00000001409164B0
int sub_00000001409D8CF0(void*, void*, int);   // 0x00000001409D8CF0

// 0x0000000140708EC0
bool sub_0000000140708EC0(void* pArg1, int nArg2, void* pArg3)
{
    int nLocal1 = sub_0000000140367DA0();
    int nLocal2 = sub_00000001409D8CF0(pArg1, pArg3, nLocal1);
    if (nLocal2 >= 0)
    {
        int nLocal3 = (nLocal2 - nLocal1) / 40;
        sub_00000001409164B0(pArg3, nLocal3);
    }
    return nLocal2 == -1;
}
