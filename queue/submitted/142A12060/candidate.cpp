// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000142A11260(void*, void*);   // 0x0000000142A11260
double sub_0000000142A137A0(void*);   // 0x0000000142A137A0

// 0x0000000142A12060
void* sub_0000000142A12060(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 1;
    if (true)
    {
        if (false)
        {
            double fLocal3 = sub_0000000142A137A0(pArg2);
            sub_0000000142A11260(pArg1, &fLocal3);
            return pArg1;
        }
        else
        {
            double fLocal4 = sub_0000000142A137A0(pArg2) * 1000000000.0;
            sub_0000000142A11260(pArg1, &fLocal4);
            return pArg1;
        }
    }
    else
    {
        if (false)
        {
            double fLocal5 = sub_0000000142A137A0(pArg2) / 1.0;
            sub_0000000142A11260(pArg1, &fLocal5);
            return pArg1;
        }
        else
        {
            double fLocal6 = sub_0000000142A137A0(pArg2) * 1000000000.0 / 1.0;
            sub_0000000142A11260(pArg1, &fLocal6);
            return pArg1;
        }
    }
}
