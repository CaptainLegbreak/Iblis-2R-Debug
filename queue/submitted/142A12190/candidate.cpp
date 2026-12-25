// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_0000000142A11260(void*, void*);   // 0x0000000142A11260
void* sub_0000000142A13800(void*);   // 0x0000000142A13800

// 0x0000000142A12190
void* sub_0000000142A12190(void* pArg1, void* pArg2)
{
    unsigned char nLocal1 = 1;
    unsigned char nLocal2 = 1;
    if (true)
    {
        if (true)
        {
            double fLocal3 = (double)(long long)sub_0000000142A13800(pArg2);
            sub_0000000142A11260(pArg1, &fLocal3);
            return pArg1;
        }
        else
        {
            double fLocal4 = (double)(long long)sub_0000000142A13800(pArg2) * 1.0;
            sub_0000000142A11260(pArg1, &fLocal4);
            return pArg1;
        }
    }
    else
    {
        if (true)
        {
            double fLocal5 = (double)(long long)sub_0000000142A13800(pArg2) / 1.0;
            sub_0000000142A11260(pArg1, &fLocal5);
            return pArg1;
        }
        else
        {
            double fLocal6 = (double)(long long)sub_0000000142A13800(pArg2) * 1.0 / 1.0;
            sub_0000000142A11260(pArg1, &fLocal6);
            return pArg1;
        }
    }
}
