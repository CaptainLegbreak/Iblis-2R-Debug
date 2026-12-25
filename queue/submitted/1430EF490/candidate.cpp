// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412CFB90;
struct Object_1430EF490;
struct Object_1430EF490_1;
struct Object_1430EF490_2;
struct Object_1430EF490_3;
struct Object_1430EF490_4;
struct Object_1430EF490_5;
struct Object_1430EF490_5
{
    void* _unk0x00[3];
};
struct Object_1430EF490_4
{
    void* _unk0x00[2];
};
struct Object_1430EF490_3
{
    void* _unk0x00[2];
};
struct Object_1430EF490_2
{
    void* _unk0x00[2];
};
struct Object_1430EF490_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1430EF490
{
    char _unk0x00[0x1608];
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
    char _unk0x1661[0x7];
    void* ap1668[1];                        // 0x1668
    char _unk0x1670[0x48];
    void* p16B8;                            // 0x16B8
    void* p16C0;                            // 0x16C0
    void* p16C8;                            // 0x16C8
    char _unk0x16D0[0x28];
    unsigned char n16F8;                    // 0x16F8
};
struct Object_1412CFB90
{
    void* operator=(void*);   // 0x00000001412CFB90
};

void sub_00000001410668D0(void*);   // 0x00000001410668D0
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void* sub_0000000142B6ECA0(void*, void*);   // 0x0000000142B6ECA0
void* sub_0000000142C86F30(void*, void*);   // 0x0000000142C86F30
void* sub_0000000142C86FC0(void*, void*);   // 0x0000000142C86FC0
void* sub_0000000142CA1670(void*, void*);   // 0x0000000142CA1670
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0
void sub_00000001430F0260(void*, void*);   // 0x00000001430F0260

// 0x00000001430EF490
void sub_00000001430EF490(Object_1430EF490* pArg1, Object_1430EF490_1* pArg2)
{
    void* pLocal1;
    sub_0000000142C86FC0(&pLocal1, nullptr);
    ((Object_1412CFB90*)(&pArg1->n16F8))->operator=(&pLocal1);
    sub_00000001410668D0(&pLocal1);
    sub_00000001430F0260(pArg1, pArg2);
    for (unsigned int nLocal2 = 0; nLocal2 < 10; ++nLocal2)
    {
        void* pLocal3 = &pArg2->n348;
        sub_0000000142EC03D0(pLocal3, pArg1->ap1668[(unsigned long long)nLocal2]);
    }
    void* pLocal4;
    sub_0000000142C86F30(&pLocal4, nullptr);
    sub_0000000142CA1670(&pArg1->n1648, &pLocal4);
    sub_0000000142B6E870(&pLocal4);
    void* pLocal5;
    sub_0000000142C86F30(&pLocal5, nullptr);
    sub_0000000142CA1670(&pArg1->n1650, &pLocal5);
    sub_0000000142B6E870(&pLocal5);
    void* pLocal6;
    sub_0000000142C86F30(&pLocal6, nullptr);
    sub_0000000142CA1670(&pArg1->n1658, &pLocal6);
    sub_0000000142B6E870(&pLocal6);
    void* pLocal7;
    sub_0000000142C86F30(&pLocal7, nullptr);
    sub_0000000142CA1670(&pArg1->n1660, &pLocal7);
    sub_0000000142B6E870(&pLocal7);
    Object_1430EF490_2 tLocal8;
    sub_0000000142B6DCD0(&tLocal8, nullptr);
    sub_0000000142B6ECA0(&pArg1->n1608, &tLocal8);
    sub_0000000142B6E9B0(&tLocal8);
    Object_1430EF490_3 tLocal9;
    sub_0000000142B6DCD0(&tLocal9, nullptr);
    sub_0000000142B6ECA0(&pArg1->n1618, &tLocal9);
    sub_0000000142B6E9B0(&tLocal9);
    Object_1430EF490_4 tLocal10;
    sub_0000000142B6DCD0(&tLocal10, nullptr);
    sub_0000000142B6ECA0(&pArg1->n1628, &tLocal10);
    sub_0000000142B6E9B0(&tLocal10);
    Object_1430EF490_5 tLocal11;
    sub_0000000142B6DCD0(&tLocal11, nullptr);
    sub_0000000142B6ECA0(&pArg1->n1638, &tLocal11);
    sub_0000000142B6E9B0(&tLocal11);
    pArg1->p16B8 = nullptr;
    pArg1->p16C0 = nullptr;
    pArg1->p16C8 = nullptr;
}
