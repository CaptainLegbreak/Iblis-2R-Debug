// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_0000000149D35D54;   // 0x0000000149D35D54
extern int g_0000000149D35D5C;   // 0x0000000149D35D5C
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001403F2590
void* sub_00000001403F2590(void* pArg1, void* pArg2, void* pArg3)
{
    g_0000000149D35D54 = sub_0000000143701630();
    g_0000000149D35D5C = 0;
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
