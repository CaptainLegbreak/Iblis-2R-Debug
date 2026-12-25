// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000143BCDFA0(unsigned int);   // 0x0000000143BCDFA0

// 0x0000000143BCDF00
void* BytesSize_Wrapped(void* pArg1)
{
    void* pLocal1 = (void*)(long long)sub_0000000143BCDFA0((unsigned int)(long long)sub_000000014033EFC0(pArg1));
    return (char*)pLocal1 + (long long)sub_000000014033EFC0(pArg1);
}
