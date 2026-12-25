// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001433D8D80(void*, void*);   // 0x00000001433D8D80
void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_00000001433D9160(void*, int, unsigned short);   // 0x00000001433D9160
unsigned short sub_00000001433DDA90(void*, int);   // 0x00000001433DDA90
int Length(void*);   // 0x00000001433DE010
int sub_00000001434752C0(void*, unsigned short);   // 0x00000001434752C0

// 0x00000001434AADA0
void* sub_00000001434AADA0(void* pArg1, void* pArg2)
{
    if (!pArg1)
        sub_00000001433D9110(pArg2);
    else
    {
        sub_00000001433D8D80(pArg2, pArg1);
        int nLocal1 = 0;
        int nLocal2 = sub_00000001434752C0(pArg2, 64);
        int nLocal3 = sub_00000001434752C0(pArg2, 46);
        if (nLocal3 >= 0 && nLocal3 < nLocal2)
            nLocal2 = nLocal3;
        if (nLocal2 < 0)
            nLocal2 = Length(pArg2);
        nLocal3 = sub_00000001434752C0(pArg2, 95);
        if (nLocal3 < 0)
            nLocal3 = nLocal2;
        for (; nLocal1 < nLocal3; ++nLocal1)
        {
            unsigned short nLocal4 = sub_00000001433DDA90(pArg2, nLocal1);
            if (nLocal4 >= 65 && nLocal4 <= 90)
            {
                nLocal4 += 32;
                sub_00000001433D9160(pArg2, nLocal1, nLocal4);
            }
        }
        nLocal3 = nLocal2;
        for (; nLocal1 < nLocal3; ++nLocal1)
        {
            unsigned short nLocal5 = sub_00000001433DDA90(pArg2, nLocal1);
            if (nLocal5 >= 97 && nLocal5 <= 122)
            {
                nLocal5 -= 32;
                sub_00000001433D9160(pArg2, nLocal1, nLocal5);
            }
        }
    }
    return pArg2;
}
