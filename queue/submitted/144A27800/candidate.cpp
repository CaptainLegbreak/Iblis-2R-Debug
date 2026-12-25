// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_0000000143C89320(void*);   // 0x0000000143C89320
int sub_0000000143D4D250(void*);   // 0x0000000143D4D250
int sub_0000000143D4D270(void*);   // 0x0000000143D4D270

// 0x0000000144A27800
bool sub_0000000144A27800(void* pArg1)
{
    return !(sub_0000000143D4D270(pArg1) & 0xFFFFFF00) && sub_0000000143D4D270(pArg1) && sub_0000000143D4D250(pArg1) && sub_0000000143C89320(pArg1);
}
