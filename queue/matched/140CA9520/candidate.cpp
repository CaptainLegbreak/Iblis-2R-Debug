// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140A80670(void*, unsigned short, unsigned char);   // 0x0000000140A80670
unsigned long long sub_0000000140A80730(void*);   // 0x0000000140A80730
// iblis: differs eight bytes of the result are used here
void sub_0000000140A80890(void*, unsigned short);   // 0x0000000140A80890
void sub_0000000140A80910(void*, unsigned short);   // 0x0000000140A80910
void sub_0000000140CAAFF0(void*, int);   // 0x0000000140CAAFF0
void sub_0000000140CAB070(void*, int);   // 0x0000000140CAB070
void sub_0000000140CAFD50(void*);   // 0x0000000140CAFD50
void sub_0000000140CAFE50(void*);   // 0x0000000140CAFE50

// 0x0000000140CA9520
void* sub_0000000140CA9520(void* pArg1, unsigned short nArg2, unsigned short nArg3, unsigned short nArg4, unsigned char* pArg5)
{
    unsigned char* pLocal1 = (unsigned char*)sub_0000000140A80730(pArg1);
    if (pLocal1)
    {
        for (int nLocal2 = 0; nLocal2 < 9; ++nLocal2)
        {
            pLocal1[nLocal2] = *pArg5;
            ++pArg5;
        }
    }
    sub_0000000140CAFD50(pArg1);
    sub_0000000140A80910(pArg1, nArg2);
    sub_0000000140CAFE50(pArg1);
    if (nArg3 & 0x10)
        sub_0000000140A80670(pArg1, 16, 1);
    if (nArg3 & 8)
        sub_0000000140A80670(pArg1, 8, 1);
    if (nArg3 & 4)
        sub_0000000140A80670(pArg1, 4, 1);
    if (nArg3 & 2)
    {
        sub_0000000140A80670(pArg1, 2, 1);
        sub_0000000140A80890(pArg1, nArg4);
    }
    int nLocal3 = 1;
    if (nArg3 & 0x200)
    {
        sub_0000000140A80670(pArg1, 512, 1);
        sub_0000000140CAB070(pArg1, 1);
    }
    if (nArg3 & 0x400)
    {
        sub_0000000140A80670(pArg1, 0x400, 1);
        sub_0000000140CAAFF0(pArg1, 1);
    }
    return pArg1;
}
