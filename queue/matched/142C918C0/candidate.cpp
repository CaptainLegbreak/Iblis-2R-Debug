// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C918C0;
struct Object_142C918C0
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
    char _unk0x1661[0x57];
    void* p16B8;                            // 0x16B8
    void* p16C0;                            // 0x16C0
    void* p16C8;                            // 0x16C8
    unsigned char n16D0;                    // 0x16D0
    char _unk0x16D1[0x1F];
    int n16F0;                              // 0x16F0
    char _unk0x16F4[0x4];
    unsigned char n16F8;                    // 0x16F8
    char _unk0x16F9[0x7];
    void* p1700;                            // 0x1700
};

extern char g_00000001479BD1D0[];   // 0x00000001479BD1D0
void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C87010(void*);   // 0x0000000142C87010
void* sub_0000000142C91820(void*);   // 0x0000000142C91820
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C918C0
void* sub_0000000142C918C0(Object_142C918C0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD1D0;
    VectorConstructorIterator(&pArg1->n18, 936, 6, (void(*)(void*))sub_0000000142C98010);
    void* pLocal1 = &pArg1->n1608;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n1618;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n1628;
    sub_0000000142B6DCD0(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n1638;
    sub_0000000142B6DCD0(pLocal4, nullptr);
    void* pLocal5 = &pArg1->n1648;
    sub_0000000142C86F30(pLocal5, nullptr);
    void* pLocal6 = &pArg1->n1650;
    sub_0000000142C86F30(pLocal6, nullptr);
    void* pLocal7 = &pArg1->n1658;
    sub_0000000142C86F30(pLocal7, nullptr);
    void* pLocal8 = &pArg1->n1660;
    sub_0000000142C86F30(pLocal8, nullptr);
    pArg1->p16B8 = nullptr;
    pArg1->p16C0 = nullptr;
    pArg1->p16C8 = nullptr;
    sub_0000000142C91820(&pArg1->n16D0);
    pArg1->n16F0 = 2;
    sub_0000000142C87010(&pArg1->n16F8);
    pArg1->p1700 = nullptr;
    return pArg1;
}
