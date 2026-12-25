// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001436D3F10(int);   // 0x00000001436D3F10

// 0x00000001436BE1F0
void sub_00000001436BE1F0(char** pArg1)
{
    while (**pArg1 && !sub_00000001436D3F10((unsigned char)**pArg1))
    {
        ++*pArg1;
    }
}
