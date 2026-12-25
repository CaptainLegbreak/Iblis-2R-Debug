// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403C2A60;
struct Object_144A482C0;
struct Object_144A482C0_1;
struct Object_144A482C0_2;
struct Object_144A482C0_3;
struct Object_144A482C0_4;
struct Object_144A482C0_4
{
    unsigned char n00;                      // 0x00
};
struct Object_144A482C0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_144A482C0_2
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_144A482C0_1
{
    void* _unk0x00[2];
};
struct Object_144A482C0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
    char _unk0x2C[0x94];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
};
struct Buffer
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403C2A60(Object_1403C2A60*, int);   // 0x00000001403C2A60
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000143E2D030(void*);   // 0x0000000143E2D030
void* sub_0000000144A28380(void*);   // 0x0000000144A28380
int sub_0000000144A28540(void*, void*, void*, void*);   // 0x0000000144A28540
void* sub_0000000144A4A610(void*);   // 0x0000000144A4A610
void sub_0000000144A4BE00(void*);   // 0x0000000144A4BE00
void* sub_0000000144A4C060(void*, void*);   // 0x0000000144A4C060
void* sub_0000000144A4C160(void*, void*);   // 0x0000000144A4C160
void* sub_0000000144A4C2C0(void*);   // 0x0000000144A4C2C0
void* sub_0000000144A4C310(void*);   // 0x0000000144A4C310
void* sub_0000000144A51670(void*, void*);   // 0x0000000144A51670

// 0x0000000144A482C0
int sub_0000000144A482C0(void* pArg1, Object_144A482C0_4* pArg2, void* pArg3)
{
    Object_144A482C0 tLocal1;
    sub_0000000144A28380(&tLocal1);
    tLocal1.nC0 = 1;
    tLocal1.n28 = 2;
    Object_144A482C0_1 tLocal2;
    sub_0000000144A4A610(&tLocal2);
    Object_144A482C0_2** pLocal3 = (Object_144A482C0_2**)sub_0000000144A4C2C0(&tLocal2);
    Object_1403C2A60* pLocal4 = (Object_1403C2A60*)((long long)pLocal3 + (long long)(*pLocal3)->n04);
    sub_00000001403C2A60(pLocal4, 0);
    void* pLocal5 = pArg3;
    void* pLocal6 = &((Object_144A482C0_3*)sub_0000000144A4C310(&tLocal2))->n10;
    Buffer tLocal7;
    void* pLocal8 = sub_0000000144A51670(&tLocal7, &pArg2->n00);
    int nLocal9 = sub_0000000144A28540(pLocal8, &tLocal1, pLocal6, pLocal5);
    FreeBuffer(tLocal7);
    void* pLocal10 = pArg1;
    sub_0000000144A4C060(sub_0000000144A4C160(pLocal10, &nLocal9), &tLocal2);
    int nLocal11 = nLocal9;
    sub_0000000144A4BE00(&tLocal2);
    sub_0000000143E2D030(&tLocal1);
    sub_0000000143E2CCA0(pArg3);
    return nLocal11;
}
