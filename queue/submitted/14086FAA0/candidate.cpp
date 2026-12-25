// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_00000001406B29C0();   // 0x00000001406B29C0
unsigned char sub_0000000140875C00();   // 0x0000000140875C00
unsigned short sub_0000000140875C10();   // 0x0000000140875C10
int sub_0000000140875C20();   // 0x0000000140875C20
unsigned char sub_0000000140875C30();   // 0x0000000140875C30
int sub_0000000140875C40();   // 0x0000000140875C40

// 0x000000014086FAA0
int sub_000000014086FAA0(int nArg1)
{
    int nLocal1 = sub_0000000140875C20();
    switch (nArg1)
    {
    case 1:
        nLocal1 = sub_0000000140875C30();
        break;
    case 2:
        nLocal1 = (unsigned short)sub_0000000140875C40();
        break;
    case 3:
        nLocal1 = sub_00000001406B29C0();
        break;
    case 4:
        nLocal1 = (signed char)sub_0000000140875C00();
        break;
    case 5:
        nLocal1 = (short)sub_0000000140875C10();
        break;
    case 6:
        nLocal1 = sub_0000000140875C20();
    }
    return nLocal1;
}
