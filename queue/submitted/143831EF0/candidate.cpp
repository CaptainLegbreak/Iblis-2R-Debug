// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


float sub_00000001431F2530(unsigned short*);   // 0x00000001431F2530
void sub_0000000143834110(void*, float);   // 0x0000000143834110

// 0x0000000143831EF0
void* sub_0000000143831EF0(void* pArg1, unsigned short nArg2)
{
    sub_0000000143834110(pArg1, sub_00000001431F2530(&nArg2));
    return pArg1;
}
