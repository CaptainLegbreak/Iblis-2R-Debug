// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F71B0;
struct Object_1416F71B0_1;
struct Object_1416F71B0_2;
struct Object_1416F71B0_3;
struct Object_1416FB3E0;
struct Object_1416F71B0_3
{
    void* _unk0x00[2];
};
struct Object_1416F71B0_2
{
    void* _unk0x00[5];
};
struct Object_1416F71B0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xBF];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x8];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0x63];
    int n134;                               // 0x134
};
struct Object_1416F71B0
{
    void* _unk0x00[17];
};

void* sub_00000001416F8360(void*, void*);   // 0x00000001416F8360
void* sub_00000001416F8E20(void*, void*, void*);   // 0x00000001416F8E20
void* sub_00000001416F9790(void*);   // 0x00000001416F9790
void sub_00000001416FA090(void*);   // 0x00000001416FA090
void* sub_00000001416FA5F0(void*, void*);   // 0x00000001416FA5F0
void* sub_00000001416FB3E0(Object_1416FB3E0*);   // 0x00000001416FB3E0
void sub_00000001416FCD80(void*, void*);   // 0x00000001416FCD80
void sub_00000001416FEB80();   // 0x00000001416FEB80
int sub_00000001419EB1B0(void*, void*);   // 0x00000001419EB1B0
void* sub_00000001419EB2F0();   // 0x00000001419EB2F0
void sub_0000000142AE5460(void*);   // 0x0000000142AE5460
unsigned long long sub_000000014378F9F0();   // 0x000000014378F9F0

// 0x00000001416F71B0
void sub_00000001416F71B0(Object_1416F71B0_1* pArg1)
{
    Object_1416F71B0 tLocal1 = {};
    sub_00000001416FA5F0(&pArg1->n00, sub_00000001416F9790(&tLocal1));
    sub_00000001416FA090(&tLocal1);
    pArg1->pC0 = (void*)sub_000000014378F9F0();
    sub_00000001416FEB80();
    void* pLocal2 = &pArg1->nD0;
    sub_00000001416FCD80(pLocal2, (void*)0x400);
    void* pLocal3 = sub_00000001416FB3E0((Object_1416FB3E0*)sub_00000001419EB2F0());
    Object_1416F71B0_2 tLocal4;
    Object_1416F71B0_2* pLocal5 = &tLocal4;
    Object_1416F71B0_3 tLocal6;
    Object_1416F71B0_3* pLocal7 = &tLocal6;
    Object_1416F71B0_1* pLocal8 = pArg1;
    void* pLocal9 = (void*)sub_0000000142AE5460;
    void* pLocal10 = sub_00000001416F8360(pLocal5, sub_00000001416F8E20(pLocal7, &pLocal9, &pLocal8));
    pArg1->n134 = sub_00000001419EB1B0(pLocal3, pLocal10);
}
