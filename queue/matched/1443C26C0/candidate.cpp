// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001443C11A0(void*);   // 0x00000001443C11A0
int sub_00000001443C11E0(void*);   // 0x00000001443C11E0

// 0x00000001443C26C0
int sub_00000001443C26C0(void* pArg1)
{
    int nLocal1 = 0xFA0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    for (; nLocal3 < nLocal1; ++nLocal3)
    {
        if (!sub_00000001443C11A0(pArg1))
        {
            nLocal2 = 1;
            break;
        }
    }
    if (!nLocal2)
    {
        return sub_00000001443C11E0(pArg1);
    }
}
