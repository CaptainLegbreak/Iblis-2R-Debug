// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9E600;
struct Object_142C9E600
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x15EF];
    unsigned char n1608;                    // 0x1608
    char _unk0x1609[0xF];
    unsigned char n1618;                    // 0x1618
    char _unk0x1619[0xF];
    unsigned char n1628;                    // 0x1628
    char _unk0x1629[0xF];
    unsigned char n1638;                    // 0x1638
    char _unk0x1639[0xF];
    unsigned char n1648;                    // 0x1648
    char _unk0x1649[0x7];
    unsigned char n1650;                    // 0x1650
    char _unk0x1651[0x7];
    unsigned char n1658;                    // 0x1658
    char _unk0x1659[0x7];
    unsigned char n1660;                    // 0x1660
    char _unk0x1661[0x97];
    unsigned char n16F8;                    // 0x16F8
};

extern char g_00000001479BD1D0[];   // 0x00000001479BD1D0
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20

// 0x0000000142C9E600
void sub_0000000142C9E600(void* pArg1)
{
    ((Object_142C9E600*)pArg1)->p00 = g_00000001479BD1D0;
    sub_00000001410668D0(&((Object_142C9E600*)pArg1)->n16F8);
    sub_0000000142B6E870(&((Object_142C9E600*)pArg1)->n1660);
    sub_0000000142B6E870(&((Object_142C9E600*)pArg1)->n1658);
    sub_0000000142B6E870(&((Object_142C9E600*)pArg1)->n1650);
    sub_0000000142B6E870(&((Object_142C9E600*)pArg1)->n1648);
    sub_0000000142B6E9B0(&((Object_142C9E600*)pArg1)->n1638);
    sub_0000000142B6E9B0(&((Object_142C9E600*)pArg1)->n1628);
    sub_0000000142B6E9B0(&((Object_142C9E600*)pArg1)->n1618);
    sub_0000000142B6E9B0(&((Object_142C9E600*)pArg1)->n1608);
    VectorDestructorIterator(&((Object_142C9E600*)pArg1)->n18, 936, 6, (void(*)(void*))sub_0000000142CA0E20);
    sub_0000000142C9FEA0(pArg1);
}
