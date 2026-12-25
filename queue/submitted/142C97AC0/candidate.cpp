// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C97AC0;
struct Object_142C97AC0_1;
struct Object_142C97AC0_2;
struct Object_142C97AC0_2
{
    void* _unk0x00[8];
};
struct Object_142C97AC0_1
{
    char _unk0x00[0x40];
};
struct Object_142C97AC0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x28F];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x2DF];
    unsigned char n570;                     // 0x570
    char _unk0x571[0xE0F];
    unsigned char n1380;                    // 0x1380
    char _unk0x1381[0xDBF];
    unsigned char n2140;                    // 0x2140
    char _unk0x2141[0x7];
    unsigned char n2148;                    // 0x2148
    char _unk0x2149[0x7];
    unsigned char n2150;                    // 0x2150
    char _unk0x2151[0x7];
    unsigned char n2158;                    // 0x2158
    char _unk0x2159[0x7];
    unsigned char n2160;                    // 0x2160
    char _unk0x2161[0x4F];
    int n21B0;                              // 0x21B0
};

extern char g_0000000147995EA8[];   // 0x0000000147995EA8
void* sub_00000001413D5630(void*, void*);   // 0x00000001413D5630
void* sub_0000000142BAF2E0(void*, void*);   // 0x0000000142BAF2E0
void* sub_0000000142BC1490(void*, void*, void*);   // 0x0000000142BC1490
void* sub_0000000142C934E0(void*);   // 0x0000000142C934E0
void* sub_0000000142C95D70(void*);   // 0x0000000142C95D70
void* sub_0000000142C95E40(void*);   // 0x0000000142C95E40
void* sub_0000000142C97960(void*, unsigned char);   // 0x0000000142C97960
void* sub_0000000142C979B0(void*, unsigned char);   // 0x0000000142C979B0
void* sub_0000000142C97A00(void*, unsigned char, unsigned char);   // 0x0000000142C97A00
void* sub_0000000142C97A70(void*, unsigned char);   // 0x0000000142C97A70
void* sub_0000000142C97DC0(void*);   // 0x0000000142C97DC0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000142C97AC0
void* sub_0000000142C97AC0(Object_142C97AC0* pArg1)
{
    sub_0000000142C934E0(&pArg1->n00);
    sub_0000000142C95D70(&pArg1->n290);
    sub_0000000142C97DC0(&pArg1->n570);
    sub_0000000142C95E40(&pArg1->n1380);
    void* pLocal1 = &pArg1->n2140;
    void* pLocal2 = operator new(16);
    sub_0000000142BAF2E0(pLocal1, pLocal2 ? sub_0000000142C97960(pLocal2, 131) : nullptr);
    void* pLocal3 = &pArg1->n2148;
    void* pLocal4 = operator new(16);
    sub_0000000142BAF2E0(pLocal3, pLocal4 ? sub_0000000142C979B0(pLocal4, 131) : nullptr);
    void* pLocal5 = &pArg1->n2150;
    void* pLocal6 = operator new(16);
    sub_0000000142BAF2E0(pLocal5, pLocal6 ? sub_0000000142C97A70(pLocal6, 131) : nullptr);
    void* pLocal7 = &pArg1->n2158;
    void* pLocal8 = operator new(16);
    sub_0000000142BAF2E0(pLocal7, pLocal8 ? sub_0000000142C97A00(pLocal8, 7, 131) : nullptr);
    Object_142C97AC0_1 tLocal9;
    Object_142C97AC0_2 tLocal10;
    tLocal9 = *(Object_142C97AC0_1*)sub_00000001413D5630(&tLocal10, g_0000000147995EA8);
    void* pLocal11 = &pArg1->n2160;
    unsigned char nLocal12 = 0;
    sub_0000000142BC1490(pLocal11, &tLocal9, &nLocal12);
    pArg1->n21B0 = 0;
    return pArg1;
}
