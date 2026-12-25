// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000144B3A4B0();   // 0x0000000144B3A4B0
int sub_0000000144B3A4D0(int, int);   // 0x0000000144B3A4D0
bool sub_0000000144B3A660(void*);   // 0x0000000144B3A660
bool sub_0000000144B3A6D0(void*, void*);   // 0x0000000144B3A6D0

// 0x0000000144B3A8C0
int sub_0000000144B3A8C0(void* pArg1)
{
    if (!sub_0000000144B3A6D0((void*)0xFFFFFFFFFFFFFFFFULL, pArg1))
    {
        if (!sub_0000000144B3A660(pArg1))
        {
            return 0;
        }
        int nLocal1 = sub_0000000144B3A4D0(1, sub_0000000144B3A4B0());
        if (nLocal1 != 1000 && nLocal1 != 1008 && nLocal1)
        {
            return 0;
        }
        return 1;
    }
    return 2;
}
