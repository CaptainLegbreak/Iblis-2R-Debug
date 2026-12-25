// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140600BC0;
struct Object_140600BC0
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    short n08;                              // 0x08
};

int sub_00000001406003C0(void*, void*, ...);   // 0x00000001406003C0
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x0000000140600BC0
void sub_0000000140600BC0(void* pArg1, unsigned long long nArg2, Object_140600BC0* pArg3)
{
    unsigned long long nLocal1 = nArg2 / 60;
    unsigned long long nLocal2 = nArg2 % 60;
    if (nLocal2 > 0)
    {
        if (nLocal1 > 1)
            sub_00000001406003C0(pArg1, sub_0000000140F44550(pArg3->n00), nLocal1, nLocal2);
        else if (nLocal1 == 1)
            sub_00000001406003C0(pArg1, sub_0000000140F44550(pArg3->n02), nLocal2);
        else
            sub_00000001406003C0(pArg1, sub_0000000140F44550(pArg3->n04), nLocal2);
        return;
    }
    if (nLocal1 > 1)
    {
        sub_00000001406003C0(pArg1, sub_0000000140F44550(pArg3->n06), nLocal1);
        return;
    }
    if (nLocal1 == 1)
    {
        sub_00000001406003C0(pArg1, (void*)"%s", sub_0000000140F44550(pArg3->n08));
        return;
    }
    DebugTrace((char const*)"received request to report time 0 min 0 secs\n", 138, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\text.cpp");
}
