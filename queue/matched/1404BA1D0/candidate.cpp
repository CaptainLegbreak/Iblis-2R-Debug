// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct UNIT;

extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern int g_0000000149D5F804;   // 0x0000000149D5F804
void* sub_000000014039C750(int, int);   // 0x000000014039C750
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
void sub_00000001404B8150();   // 0x00000001404B8150
void sub_00000001404BD0C0();   // 0x00000001404BD0C0
void sub_00000001404BD9A0(int);   // 0x00000001404BD9A0
void sub_00000001404BFD60();   // 0x00000001404BFD60
void sub_00000001404CE400();   // 0x00000001404CE400
void sub_0000000140698970();   // 0x0000000140698970
void sub_00000001409F4720(UNIT*, int);   // 0x00000001409F4720
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x00000001404BA1D0
void sub_00000001404BA1D0(unsigned char nArg1, int nArg2)
{
    UNIT* pLocal1 = nullptr;
    if (nArg1 < 6)
        pLocal1 = (UNIT*)sub_000000014039C750(nArg2, nArg1);
    switch (Byte(nArg1))
    {
    case Byte(1):
        if (pLocal1)
            sub_00000001409F4720(pLocal1, 1);
        if (g_0000000149D5F804 == 1)
        {
            g_0000000149D5F800 = 0;
            DebugTrace((char const*)"SCMD_INTERACTION_STOP while menus active");
            sub_00000001404BD0C0();
        }
        else if (g_0000000149D5F804 >= 2 && g_0000000149D5F804 <= 5)
        {
            sub_00000001404B8150();
            sub_00000001404CE400();
            DebugTrace((char const*)"SCMD_INTERACTION_STOP");
        }
        else if (g_0000000149D5F804 == 6)
            sub_0000000140698970();
        else if (g_0000000149D5F800)
        {
            g_0000000149D5F800 = 0;
            DebugTrace((char const*)"SCMD_INTERACTION_STOP while text active");
            sub_00000001404BD0C0();
        }
        sub_00000001404BFD60();
        sub_00000001404BD9A0(0);
        break;
    case Byte(2):
        sub_0000000140403640(1, 0);
        break;
    case Byte(4):
        sub_0000000140403640(1, 0);
        break;
    case Byte(6):
        sub_0000000140403640(1, 0);
    }
}
