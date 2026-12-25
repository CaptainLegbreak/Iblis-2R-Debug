// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000143B98950(void*);   // 0x0000000143B98950
int sub_0000000143B98A20(int, int, int);   // 0x0000000143B98A20

// 0x0000000143B98BA0
void* sub_0000000143B98BA0(int nArg1, int nArg2, int nArg3)
{
    if (!sub_0000000143B98A20(nArg1, nArg2, nArg3))
    {
        return 0;
    }
    return sub_0000000143B98950((void*)(long long)(nArg1 * nArg2 + nArg3));
}
