// Forwards to 0x140D20170 with the callback 0x140D20530 in front of the arguments.

void sub_0000000142A10BD0();   // 0x0000000142A10BD0
void* sub_0000000142A0FC50(void (*pfCallback)(), void* pArg1, void* pArg2, int nArg3, unsigned char nArg4);   // 0x0000000142A0FC50

// 0x0000000142A0FC00
void* sub_0000000142A0FC00(void* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    return sub_0000000142A0FC50(sub_0000000142A10BD0, pArg1, pArg2, nArg3, nArg4);
}
