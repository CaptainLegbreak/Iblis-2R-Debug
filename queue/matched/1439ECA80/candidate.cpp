// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001439EBE20(void*);   // 0x00000001439EBE20
void* sub_00000001439EBE50(void*);   // 0x00000001439EBE50
int sub_00000001439EC9A0(int, int);   // 0x00000001439EC9A0
void* sub_00000001439EC9D0(unsigned long long, int);   // 0x00000001439EC9D0

// 0x00000001439ECA80
int sub_00000001439ECA80(void* pArg1, int nArg2)
{
    if (true && nArg2 != 3)
    {
        return (int)(long long)sub_00000001439EC9D0((unsigned long long)sub_00000001439EBE50(pArg1), nArg2);
    }
    return sub_00000001439EC9A0(sub_00000001439EBE20(pArg1), nArg2);
}
