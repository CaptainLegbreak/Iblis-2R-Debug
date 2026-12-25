// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000140369580();   // 0x0000000140369580
void sub_00000001406A4E00();   // 0x00000001406A4E00
int TradeWaitingForServer();   // 0x00000001406A4EB0

// 0x00000001404D0430
bool sub_00000001404D0430()
{
    if (!sub_0000000140369580() && TradeWaitingForServer())
    {
        sub_00000001406A4E00();
        return false;
    }
    return true;
}
