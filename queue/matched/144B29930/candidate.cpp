// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000144B2D890(unsigned char);   // 0x0000000144B2D890
// iblis: differs its result is read at the size this caller uses

// 0x0000000144B29930
void sub_0000000144B29930(unsigned char** pArg1)
{
    unsigned char* pLocal1 = *pArg1;
    while (sub_0000000144B2D890(*pLocal1))
    {
        ++pLocal1;
    }
    *pArg1 = pLocal1;
}
