// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001439EBDF0(void*);   // 0x00000001439EBDF0
int sub_00000001439F1AB0();   // 0x00000001439F1AB0

// 0x00000001439EBEE0
int sub_00000001439EBEE0(unsigned char* memPtr)
{
    if (sub_00000001439F1AB0())
        return sub_00000001439EBDF0(memPtr);
    else
    {
        unsigned char* p = memPtr;
        return p[0] + (p[1] << 8);
    }
}
