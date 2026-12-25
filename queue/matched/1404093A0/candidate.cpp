// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int sub_0000000140367E00();   // 0x0000000140367E00
void sub_00000001403F2EE0(int);   // 0x00000001403F2EE0
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void sub_00000001404B8170();   // 0x00000001404B8170
void sub_00000001404D6190(int, unsigned char);   // 0x00000001404D6190
// iblis: differs the function keeps parameters of other sizes
void sub_00000001406A1F20();   // 0x00000001406A1F20
void sub_00000001406A48A0(int);   // 0x00000001406A48A0
int TradeWaitingForServer();   // 0x00000001406A4EB0

// 0x00000001404093A0
void sub_00000001404093A0(int nArg1)
{
    switch (nArg1)
    {
    case 5:
        sub_00000001404D6190(1, 1);
        break;
    case 8:
    case 13:
        sub_00000001404B8170();
        break;
    case 9:
        sub_0000000140488FD0(sub_0000000140367E00());
        break;
    case 11:
        sub_00000001404B8170();
        sub_00000001404D6190(1, 1);
        break;
    case 19:
        sub_00000001406A1F20();
        break;
    case 22:
        if (!TradeWaitingForServer())
        {
            sub_00000001403F2EE0(0);
            sub_00000001406A48A0(0);
            sub_00000001404D6190(1, 1);
        }
        break;
    case 24:
        sub_00000001403F2EE0(0);
        sub_00000001404D6190(1, 1);
        break;
    case 25:
        sub_00000001403F2EE0(0);
        sub_00000001404D6190(1, 1);
    }
}
