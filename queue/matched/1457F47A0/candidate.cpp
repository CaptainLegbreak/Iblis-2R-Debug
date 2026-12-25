// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001457F4720();   // 0x00000001457F4720
void* sub_00000001457F4860(void*, int, int, int, int);   // 0x00000001457F4860
// iblis: differs the caller passes 4 bytes

// 0x00000001457F47A0
void* sub_00000001457F47A0(void* pArg1)
{
    int nLocal1 = sub_00000001457F4720();
    int nLocal2 = sub_00000001457F4720();
    int nLocal3 = sub_00000001457F4720();
    int nLocal4 = sub_00000001457F4720();
    sub_00000001457F4860(pArg1, nLocal4, nLocal3, nLocal2, nLocal1);
    return pArg1;
}
