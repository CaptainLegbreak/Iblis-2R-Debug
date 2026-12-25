// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


unsigned short CmdTblGetCmd(int, int);   // 0x00000001404D4F60

// 0x00000001404D5820
bool sub_00000001404D5820(int nArg1, int nArg2)
{
    return CmdTblGetCmd(nArg1, nArg2) != 0xFFFF;
}
