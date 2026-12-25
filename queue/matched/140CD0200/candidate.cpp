// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001409D6330(void*);   // 0x00000001409D6330
void* sub_0000000140CCF3A0(void*, void*);   // 0x0000000140CCF3A0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140CCFC80(void*, void*, void*, int, int, int, int);   // 0x0000000140CCFC80
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140CCFE30(UNIT*, void**, int*);   // 0x0000000140CCFE30
void sub_0000000140CCFEE0(UNIT*, void*);   // 0x0000000140CCFEE0

// 0x0000000140CD0200
int sub_0000000140CD0200(void* pArg1, UNIT* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6, int nArg7)
{
    void* pLocal1 = pArg5;
    int nLocal2 = sub_00000001409D6330(pArg5);
    int nLocal3 = sub_0000000140CCFE30(pArg2, &pArg5, &nArg6);
    if (nLocal3 == 0)
    {
        int nLocal4 = nArg6;
        nLocal3 = sub_0000000140CCFC80(pArg1, pArg2, pArg5, nArg3, nArg4, nArg7 == 0 ? 1 : 0, nLocal4);
    }
    if (nLocal3 != 0)
    {
        if (sub_00000001409D6330(pLocal1) != nLocal2)
            sub_0000000140CCF3A0(pArg2, pLocal1);
        if (nLocal3 != 4)
            sub_0000000140CCFEE0(pArg2, pArg5);
    }
    return nLocal3;
}
