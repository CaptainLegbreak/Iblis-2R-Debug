// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C
void sub_00000001403F81E0(void*, void*);   // 0x00000001403F81E0
bool sub_00000001403FA0E0(void*, void*, void*, int);   // 0x00000001403FA0E0
void sub_0000000140400740(void*);   // 0x0000000140400740
void* sub_00000001404008F0(void*);   // 0x00000001404008F0

// 0x00000001403FE860
void sub_00000001403FE860(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    sub_00000001403F81E0(pArg4, gszEmptyAssertText);
    if (!sub_00000001403FA0E0(pArg2, pArg3, sub_00000001404008F0(pArg4), 0))
        sub_0000000140400740(pArg4);
}
