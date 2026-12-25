// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452C13E0;
struct Object_1452C13E0_1;
struct Object_1452C13E0_1
{
    void* _unk0x00[5];
};
struct Object_1452C13E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    bool b14;                               // 0x14
    char _unk0x15[0x3];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x37];
    unsigned char n50;                      // 0x50
};

extern char g_00000001493C1718[];   // 0x00000001493C1718
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
float sub_00000001452BA2C0(void*, void*, void*);   // 0x00000001452BA2C0
void sub_00000001452BA3B0(void*, void*, void*);   // 0x00000001452BA3B0
void* sub_00000001452BF8F0(void*);   // 0x00000001452BF8F0
void* sub_00000001452BF970(void*);   // 0x00000001452BF970
void* sub_00000001452C1250(void*);   // 0x00000001452C1250
bool sub_00000001452C3060(void*, void*);   // 0x00000001452C3060
bool sub_00000001452C30B0(void*, void*);   // 0x00000001452C30B0
void* sub_00000001452C3A30(void*);   // 0x00000001452C3A30
void* sub_00000001452C3A50(void*);   // 0x00000001452C3A50
void* sub_00000001452C3B90(void*);   // 0x00000001452C3B90
void* sub_00000001452C3BC0(void*);   // 0x00000001452C3BC0
void* sub_00000001452CB730(void*);   // 0x00000001452CB730
void* sub_00000001452CB850(void*, void*);   // 0x00000001452CB850
void* sub_00000001452CB8A0(void*, void*);   // 0x00000001452CB8A0
void* sub_00000001452CC650(void*, void*);   // 0x00000001452CC650
void* sub_00000001452CC6C0(void*, void*);   // 0x00000001452CC6C0
void* sub_00000001452CE150(void*);   // 0x00000001452CE150
void* sub_00000001452CE170(void*);   // 0x00000001452CE170
void* sub_00000001452CE4D0(void*);   // 0x00000001452CE4D0
bool sub_00000001452CE770(void*);   // 0x00000001452CE770
void* sub_00000001452CE8B0(void*);   // 0x00000001452CE8B0
int sub_00000001452D1690(void*);   // 0x00000001452D1690

// 0x00000001452C13E0
void* sub_00000001452C13E0(Object_1452C13E0* pArg1, void* pArg2)
{
    sub_00000001452C1250(pArg1);
    pArg1->p00 = g_00000001493C1718;
    pArg1->p08 = sub_00000001452CE150(pArg2);
    pArg1->n10 = sub_00000001452D1690(pArg2);
    pArg1->b14 = sub_00000001452CE770(pArg2);
    sub_00000001452BF8F0(&pArg1->n18);
    sub_00000001452BF970(&pArg1->n50);
    void* pLocal1 = sub_00000001452CB730(pArg2);
    void* pLocal2;
    sub_00000001452CB850(pLocal1, &pLocal2);
    void* pLocal3;
    sub_00000001452CC650(pLocal1, &pLocal3);
    for (; sub_00000001452C3060(&pLocal2, &pLocal3); sub_00000001452C3B90(&pLocal2))
    {
        void* pLocal4 = sub_00000001452C3A30(&pLocal2);
        void* pLocal5 = &pArg1->n18;
        Object_1452C13E0_1 tLocal6;
        Object_1452C13E0_1* pLocal7 = &tLocal6;
        sub_00000001452BA2C0(pLocal5, D2Value1414FAA90Strc(pLocal7, sub_00000001452CE4D0(pLocal4)), pLocal4);
    }
    void* pLocal8 = sub_00000001452CE8B0(pArg2);
    void* pLocal9;
    sub_00000001452CB8A0(pLocal8, &pLocal9);
    void* pLocal10;
    sub_00000001452CC6C0(pLocal8, &pLocal10);
    for (; sub_00000001452C30B0(&pLocal9, &pLocal10); sub_00000001452C3BC0(&pLocal9))
    {
        void* pLocal11 = sub_00000001452C3A50(&pLocal9);
        void* pLocal12 = &pArg1->n50;
        sub_00000001452BA3B0(pLocal12, sub_00000001452CE170(pLocal11), pLocal11);
    }
    return pArg1;
}
