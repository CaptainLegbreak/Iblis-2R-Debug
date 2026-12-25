// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_00000001403E76A0(void*, void*);   // 0x00000001403E76A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403F5880();   // 0x00000001403F5880
int sub_00000001403F5B40();   // 0x00000001403F5B40
void sub_000000014158F980();   // 0x000000014158F980

// 0x000000014038B090
void* sub_000000014038B090(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_00000001403F5B40())
        sub_00000001403F5880();
    sub_000000014158F980();
    sub_00000001403E76A0(pArg3, pArg2);
    sub_0000000140356B70(pArg3);
    return pArg2;
}
