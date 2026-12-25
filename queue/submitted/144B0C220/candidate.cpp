// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000144A39C40(void*, int);   // 0x0000000144A39C40
void sub_0000000144ADCAF0(void*, unsigned char);   // 0x0000000144ADCAF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144B0C330(void*);   // 0x0000000144B0C330
void sub_0000000144B0CED0(void*, int);   // 0x0000000144B0CED0
void sub_0000000144B0CF50(void*, int);   // 0x0000000144B0CF50
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000144B0CF90(void*, int);   // 0x0000000144B0CF90
void sub_0000000144E33560(void*, void*);   // 0x0000000144E33560

// 0x0000000144B0C220
void sub_0000000144B0C220(void* pArg1, int nArg2, int nArg3, int nArg4, void* pArg5)
{
    sub_0000000144E33560(pArg5, sub_0000000144B0C330(pArg1));
    sub_0000000144B0CF90(pArg5, 0);
    sub_0000000144B0CF50(pArg5, nArg2);
    sub_0000000144B0CED0(pArg5, nArg3);
    sub_0000000144A39C40(pArg5, nArg4);
    sub_0000000144ADCAF0(pArg5, 1);
}
