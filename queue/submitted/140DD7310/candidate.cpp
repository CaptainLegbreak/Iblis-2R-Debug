// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DD7310;
struct Object_140DD7310_1;
struct Object_140DD7310_1
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
};
struct Object_140DD7310
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    char _unk0x02[0x2];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    unsigned char n34;                      // 0x34
};

void* sub_00000001409414C0(void*, void*, void*);   // 0x00000001409414C0
int sub_0000000140D860C0(void*);   // 0x0000000140D860C0
void* sub_0000000140D866E0(void*);   // 0x0000000140D866E0

// 0x0000000140DD7310
void* sub_0000000140DD7310(Object_140DD7310* pArg1, Object_140DD7310_1* pArg2, long long nArg3)
{
    pArg1->n00 = pArg2->n00;
    pArg1->n01 = pArg2->n01;
    pArg1->n04 = pArg2->n04;
    pArg1->n08 = pArg2->n08;
    pArg1->n0C = pArg2->n0C;
    pArg1->n10 = pArg2->n10;
    pArg1->n11 = pArg2->n11;
    pArg1->n14 = pArg2->n14;
    pArg1->n18 = pArg2->n18;
    pArg1->n1C = pArg2->n1C;
    pArg1->n20 = pArg2->n24;
    pArg1->n24 = pArg2->n28;
    pArg1->n28 = pArg2->n2C;
    pArg1->n2C = pArg2->n30;
    pArg1->n30 = pArg2->n34;
    if (nArg3 != 0)
    {
        void* pLocal1 = sub_0000000140D866E0(&pArg1->n34);
        long long nLocal2 = nArg3 + (unsigned long long)(unsigned int)sub_0000000140D860C0(&pArg1->n34);
        return sub_00000001409414C0((void*)nArg3, (void*)nLocal2, pLocal1);
    }
}
