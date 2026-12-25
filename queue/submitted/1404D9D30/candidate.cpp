// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
unsigned short sub_00000001404D5E70(unsigned short);   // 0x00000001404D5E70
void* sub_00000001404D9440(int, int);   // 0x00000001404D9440
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x00000001404D9D30
void* sub_00000001404D9D30(int nArg1, int nArg2)
{
    unsigned short nLocal1 = sub_00000001404D5E70(CmdTblGetCmd(nArg1, nArg2));
    switch (nLocal1)
    {
    case 256:
        return sub_0000000140F44550(0xF15);
    case 257:
        return sub_0000000140F44550(0xF16);
    case 258:
        return sub_0000000140F44550(0xF17);
    case 259:
        return sub_0000000140F44550(0xF18);
    case 260:
        return sub_0000000140F44550(0xF19);
    case 17:
        return sub_0000000140F44550(0xF30);
    case 33:
        return sub_0000000140F44550(0xF34);
    case 34:
        return sub_0000000140F44550(0xF35);
    case 27:
        return sub_0000000140F44550(0xF1E);
    case 144:
        return sub_0000000140F44550(0xF2B);
    case 8:
        return sub_0000000140F44550(0xF2C);
    case 16:
        return sub_0000000140F44550(0xF2F);
    case 96:
        return sub_0000000140F44550(0xF3B);
    case 97:
        return sub_0000000140F44550(0xF3C);
    case 98:
        return sub_0000000140F44550(0xF3D);
    case 99:
        return sub_0000000140F44550(0xF3E);
    case 100:
        return sub_0000000140F44550(0xF3F);
    case 101:
        return sub_0000000140F44550(0xF40);
    case 102:
        return sub_0000000140F44550(0xF41);
    case 103:
        return sub_0000000140F44550(0xF42);
    case 104:
        return sub_0000000140F44550(0xF43);
    case 105:
        return sub_0000000140F44550(0xF44);
    case 106:
        return sub_0000000140F44550(0xF45);
    case 107:
        return sub_0000000140F44550(0xF46);
    case 108:
        return sub_0000000140F44550(0xF48);
    case 109:
        return sub_0000000140F44550(0xF47);
    case 111:
        return sub_0000000140F44550(0xF49);
    case 145:
        return sub_0000000140F44550(0xF4A);
    case 44:
        return sub_0000000140F44550(0xF37);
    case 45:
        return sub_0000000140F44550(0xF38);
    case 46:
        return sub_0000000140F44550(0xF39);
    }
    return sub_00000001404D9440(nArg1, nArg2);
}
