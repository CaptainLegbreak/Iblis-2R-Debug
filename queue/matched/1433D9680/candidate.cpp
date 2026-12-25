// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

char sub_00000001433DBF20(void*, int, int, char, void*, char);   // 0x00000001433DBF20
void* sub_00000001433DC450(void*, int, void*, int, int);   // 0x00000001433DC450
void* sub_00000001433DDC10(void*);   // 0x00000001433DDC10
int Length(void*);   // 0x00000001433DE010
void sub_00000001433DE310(void*, int);   // 0x00000001433DE310

// 0x00000001433D9680
unsigned char sub_00000001433D9680(void* pArg1, int nArg2, unsigned short nArg3)
{
    int nLocal1 = Length(pArg1);
    if (nLocal1 >= nArg2 || !sub_00000001433DBF20(pArg1, nArg2, -1, 1, nullptr, 0))
        return 0;
    else
    {
        unsigned short* pLocal2 = (unsigned short*)sub_00000001433DDC10(pArg1);
        int nLocal3 = nArg2 - nLocal1;
        sub_00000001433DC450(pLocal2, 0, pLocal2, nLocal3, nLocal1);
        while ((--nLocal3) >= 0)
        {
            pLocal2[nLocal3] = nArg3;
        }
        sub_00000001433DE310(pArg1, nArg2);
        return 1;
    }
}
