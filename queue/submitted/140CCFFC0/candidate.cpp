// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

int sub_00000001409D6330(void*);   // 0x00000001409D6330
void* sub_0000000140CCF3A0(void*, void*);   // 0x0000000140CCF3A0
int sub_0000000140CCF800(void*, void*, void*, int, int, int*);   // 0x0000000140CCF800
int sub_0000000140CCFE30(UNIT*, void**, int*);   // 0x0000000140CCFE30
void sub_0000000140CCFEE0(void*, void*);   // 0x0000000140CCFEE0

// 0x0000000140CCFFC0
int sub_0000000140CCFFC0(void* pArg1, void* pArg2, unsigned short nArg3, unsigned short nArg4, void* pArg5, void* pArg6)
{
    void* pLocal1 = pArg6;
    int nLocal2 = sub_00000001409D6330(pArg6);
    int nLocal3 = sub_0000000140CCFE30((UNIT*)pArg2, &pArg6, (int*)(&pArg5));
    if (nLocal3 == 0)
        nLocal3 = sub_0000000140CCF800(pArg1, pArg2, pArg6, nArg3, nArg4, (int*)(&pArg5));
    if (nLocal3 != 0)
    {
        if (sub_00000001409D6330(pLocal1) != nLocal2)
            sub_0000000140CCF3A0(pArg2, pLocal1);
        if (nLocal3 != 4)
            sub_0000000140CCFEE0(pArg2, pArg6);
    }
    return nLocal3;
}
