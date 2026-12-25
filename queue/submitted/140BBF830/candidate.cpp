// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* sub_0000000140343210(void*, void*, void*);   // 0x0000000140343210
void* sub_0000000140344E70(void*, void*);   // 0x0000000140344E70
void* sub_0000000140347B20(void*);   // 0x0000000140347B20
void* sub_0000000140BBF430(void*, void*, void*);   // 0x0000000140BBF430

// 0x0000000140BBF830
void* sub_0000000140BBF830(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal2;
    void* pLocal1 = sub_0000000140347B20(sub_0000000140344E70(&pLocal2, pArg2));
    void* pLocal4;
    void* pLocal3 = (void*)((char*)pLocal1 - (char*)sub_0000000140347B20(sub_0000000140BBF430(&pLocal4, pArg3, 0)));
    sub_0000000140343210(pArg1, &pLocal3, 0);
    return pArg1;
}
