// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000142A22320(void*, int);   // 0x0000000142A22320
void* sub_0000000143727710(void*, int);   // 0x0000000143727710

// 0x0000000143726400
void sub_0000000143726400(void* pArg1)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pLocal1;
    if (!sub_0000000142A22320(pLocal2, 0))
    {
        void* pLocal3 = pLocal1;
        void* pLocal4;
        if (pLocal3)
        {
            pLocal4 = sub_0000000143727710(pLocal3, 1);
            return;
        }
        pLocal4 = 0;
    }
}
