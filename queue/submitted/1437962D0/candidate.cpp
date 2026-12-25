// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_00000001403EE4D0(unsigned long long);   // 0x00000001403EE4D0

// 0x00000001437962D0
void sub_00000001437962D0(void* pArg1, unsigned long long nArg2)
{
    if (!nArg2)
    {
        nArg2 = 1;
    }
    ((long long*)pArg1)[0] = (long long)sub_00000001403EE4D0(nArg2);
    ((long long*)pArg1)[1] = (long long)sub_00000001403EE4D0((unsigned long long)((long long*)pArg1)[0]);
}
