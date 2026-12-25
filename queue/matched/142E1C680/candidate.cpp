// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000142DF6130(void*, int, int);   // 0x0000000142DF6130
int sub_0000000142E2D7D0(void*);   // 0x0000000142E2D7D0
void* sub_0000000142E2E040(void*);   // 0x0000000142E2E040
void sub_0000000142E2E690(void*, int, int);   // 0x0000000142E2E690
bool sub_0000000142E3A9A0(void*, unsigned int);   // 0x0000000142E3A9A0
int sub_0000000142E57D20(void*);   // 0x0000000142E57D20
bool sub_0000000142E596B0(void*, int);   // 0x0000000142E596B0
void sub_0000000142E5F690(void*, int);   // 0x0000000142E5F690

// 0x0000000142E1C680
unsigned char sub_0000000142E1C680(void* pArg1, unsigned int nArg2)
{
    unsigned int nLocal1 = sub_0000000142E2D7D0(pArg1);
    if (nArg2 < nLocal1)
        sub_0000000142E2E690(pArg1, nArg2, nLocal1);
    else if (nArg2 > nLocal1)
    {
        unsigned int nLocal2 = sub_0000000142E57D20(pArg1);
        if (nLocal2 == 0)
        {
            if (!sub_0000000142E596B0(pArg1, nArg2))
                return 0;
        }
        else if (nArg2 > nLocal2 && !sub_0000000142E3A9A0(pArg1, nArg2))
            return 0;
        sub_0000000142DF6130(sub_0000000142E2E040(pArg1), nLocal1, nArg2);
    }
    sub_0000000142E5F690(pArg1, nArg2);
    return 1;
}
