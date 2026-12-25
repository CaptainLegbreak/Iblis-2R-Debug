// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143776500(void*, char);   // 0x0000000143776500
bool sub_0000000143776E00(int, unsigned char);   // 0x0000000143776E00
bool sub_00000001437C9D20(char);   // 0x00000001437C9D20
void sub_00000001437CB740(void*, unsigned char);   // 0x00000001437CB740

// 0x00000001437CB5E0
void sub_00000001437CB5E0(void* pArg1, char cArg2, void* pArg3)
{
    if (sub_00000001437C9D20(cArg2) || pArg3 && sub_0000000143776500(pArg3, cArg2))
    {
        sub_00000001437CB740(pArg1, cArg2);
        return;
    }
    sub_00000001437CB740(pArg1, 37);
    sub_00000001437CB740(pArg1, sub_0000000143776E00((cArg2 & 0xF0) >> 4, 0));
    sub_00000001437CB740(pArg1, sub_0000000143776E00(cArg2 & 0xF, 0));
}
