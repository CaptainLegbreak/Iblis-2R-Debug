// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014049CDE0(void*, int);   // 0x000000014049CDE0
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014049DDE0(void*, int);   // 0x000000014049DDE0
void sub_00000001404B0730(void*, int, int);   // 0x00000001404B0730

// 0x000000014049CD50
unsigned char sub_000000014049CD50(void* pArg1, int nArg2)
{
    if (sub_000000014049DDE0(pArg1, nArg2))
    {
        sub_000000014049CDE0(pArg1, nArg2);
        sub_00000001404B0730(pArg1, nArg2, 0);
        return 1;
    }
    return 0;
}
