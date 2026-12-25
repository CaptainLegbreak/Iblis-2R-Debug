// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145204C00;
struct Object_145204D60;
struct Object_145204D60_1;
struct Object_145204D60_2;
struct Object_145204D60_2
{
    void* _unk0x00[8];
};
struct Object_145204D60_1
{
    void* _unk0x00[2];
};
struct Object_145204D60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x37];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xAF];
    unsigned char n120;                     // 0x120
};

extern char g_00000001493A6130[];   // 0x00000001493A6130
extern char g_00000001493A6160[];   // 0x00000001493A6160
void* sub_0000000140345480(void*);   // 0x0000000140345480
void* sub_0000000142A174B0(void*, void*, void*);   // 0x0000000142A174B0
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_0000000145204490(void*, void*, void*);   // 0x0000000145204490
void* sub_0000000145204B10(void*, void*);   // 0x0000000145204B10
void* sub_0000000145204BA0(void*);   // 0x0000000145204BA0
void* sub_0000000145204C00(Object_145204C00*, void*);   // 0x0000000145204C00
void* sub_0000000145204F90(void*);   // 0x0000000145204F90
void sub_00000001452051C0(void*);   // 0x00000001452051C0
void sub_0000000145205200(void*);   // 0x0000000145205200
void sub_00000001452059E0(void*, void*);   // 0x00000001452059E0
void* sub_0000000145205E00(void*);   // 0x0000000145205E00

// 0x0000000145204D60
void* sub_0000000145204D60(Object_145204D60* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000145204BA0(pArg1);
    Object_145204C00* pLocal1 = (Object_145204C00*)(&pArg1->p10);
    Object_145204D60_1 tLocal2;
    sub_0000000145204490(&tLocal2, pArg3, nullptr);
    sub_0000000145204C00(pLocal1, &tLocal2);
    sub_00000001452051C0(&tLocal2);
    sub_0000000140345480(&pArg1->p08);
    pArg1->p00 = g_00000001493A6130;
    pArg1->p08 = g_00000001493A6160;
    void* pLocal3 = &pArg1->n28;
    sub_0000000145204B10(pLocal3, pArg3);
    void* pLocal4 = &pArg1->n38;
    sub_0000000145157200(pLocal4, pArg2);
    sub_0000000145204F90(&pArg1->n70);
    pArg1->n120 = 0;
    void* pLocal5 = sub_0000000145205E00(&pArg1->n70);
    pArg1->p10 = sub_0000000142A174B0(pArg1 ? &pArg1->p08 : nullptr, pLocal5, nullptr);
    Object_145204D60_2 tLocal6;
    Object_145204D60_2* pLocal7 = &tLocal6;
    sub_00000001452059E0(pArg1, sub_0000000145157200(pLocal7, pArg2));
    sub_0000000145157E50(pArg2);
    sub_0000000145205200(pArg3);
    return pArg1;
}
