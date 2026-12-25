// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_000000014036C200();   // 0x000000014036C200
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001403EFD30();   // 0x00000001403EFD30
void sub_0000000140B96760(void*);   // 0x0000000140B96760

// 0x00000001403F24D0
void* sub_00000001403F24D0(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140B96760(sub_000000014036C200());
    sub_00000001403EFD30();
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
