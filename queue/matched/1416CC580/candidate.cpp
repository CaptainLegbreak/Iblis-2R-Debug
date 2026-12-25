// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


int sub_00000001416CD2B0(int, int);   // 0x00000001416CD2B0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
extern "C" void exit(int);
void sub_0000000143E925F0(int, int);   // 0x0000000143E925F0
void sub_0000000143E927C0();   // 0x0000000143E927C0

// 0x00000001416CC580
void sub_00000001416CC580(int nArg1)
{
    sub_0000000143E927C0();
    if (!sub_00000001416CD2B0(nArg1, 0))
    {
        DebugTrace("Failed to resize window... this is fatal!");
        exit(-1);
    }
    sub_0000000143E925F0(0x8000000, 0x100000);
}
