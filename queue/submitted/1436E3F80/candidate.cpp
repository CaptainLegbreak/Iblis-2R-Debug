// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001436E3EA0(void*, void*);   // 0x00000001436E3EA0

// 0x00000001436E3F80
int sub_00000001436E3F80(unsigned long long nArg1, void* pArg2)
{
    ++nArg1;
    if ((void*)nArg1 > pArg2)
    {
        return 0;
    }
    return sub_00000001436E3EA0((void*)nArg1, pArg2);
}
