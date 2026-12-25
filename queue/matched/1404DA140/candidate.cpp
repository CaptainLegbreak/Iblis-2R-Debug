// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60
unsigned short sub_00000001404D5E90(unsigned short);   // 0x00000001404D5E90
void* sub_00000001404DA0C0(int, int);   // 0x00000001404DA0C0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550

// 0x00000001404DA140
void* sub_00000001404DA140(int nArg1, int nArg2)
{
    unsigned short nLocal1 = sub_00000001404D5E90(CmdTblGetCmd(nArg1, nArg2));
    switch (nLocal1)
    {
    case 16:
        return sub_0000000140F44550(0xF2F);
    case 17:
        return sub_0000000140F44550(0xF30);
    }
    return sub_00000001404DA0C0(nArg1, nArg2);
}
