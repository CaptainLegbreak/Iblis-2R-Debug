// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000141962730();   // 0x0000000141962730
void sub_0000000141969BE0(int, void*, int, void*, ...);   // 0x0000000141969BE0
void sub_0000000141A0C5C0();   // 0x0000000141A0C5C0
void bcOutputDebugString(char const*);   // 0x0000000143781D40

// 0x0000000141969990
void sub_0000000141969990(int nArg1, void* pArg2, void* pArg3, int nArg4)
{
    sub_0000000141A0C5C0();
    bcOutputDebugString((char const*)pArg2);
    sub_0000000141969BE0(nArg1, pArg3, nArg4, (void*)"%s", pArg2);
    sub_0000000141962730();
}
