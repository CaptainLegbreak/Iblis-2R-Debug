// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1442B1E90)(void*);
struct Object_1442B1E90;
struct Object_1442B1E90_1;
struct Object_1442B1E90_2;
struct Object_1442B1E90_3;
struct Object_1442C1140;
struct Object_1442C1910;
struct Object_1442CECC0;
struct Object_1442B1E90_3
{
    Object_1442CECC0* p00;                  // 0x00
    char _unk0x08[0x30];
    void* p38;                              // 0x38
    char _unk0x40[0x8];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
};
struct Object_1442B1E90_2
{
    char _unk0x00[0x28];
    Fn_1442B1E90 p28;                       // 0x28
};
struct Object_1442B1E90_1
{
    char _unk0x00[0x18];
    Object_1442B1E90_3* p18;                // 0x18
    char _unk0x20[0x10];
};
struct Object_1442B1E90
{
    char _unk0x00[0x1C0];
    Object_1442B1E90_1* p1C0;               // 0x1C0
    int n1C8;                               // 0x1C8
    char _unk0x1CC[0x384];
    Object_1442C1140* p550;                 // 0x550
};
struct Object_1442CECC0
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
};
struct Object_1442C1140
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xC6F];
    unsigned char nC70;                     // 0xC70
};

int sub_00000001442B1640(void*);   // 0x00000001442B1640
int sub_00000001442B1670(void*);   // 0x00000001442B1670
void sub_00000001442BA720(void*);   // 0x00000001442BA720
void* sub_00000001442C05F0();   // 0x00000001442C05F0
void sub_00000001442C0D40(void*);   // 0x00000001442C0D40
void sub_00000001442C1140(Object_1442C1140*);   // 0x00000001442C1140
void sub_00000001442C1910(Object_1442C1910*);   // 0x00000001442C1910
void sub_00000001442CECC0(Object_1442CECC0*);   // 0x00000001442CECC0

// 0x00000001442B1E90
int sub_00000001442B1E90(Object_1442B1E90* pArg1)
{
    if (pArg1->p1C0)
    {
        int nLocal1 = 0;
        for (; nLocal1 < pArg1->n1C8; ++nLocal1)
        {
            Object_1442B1E90_1* pLocal2 = &pArg1->p1C0[nLocal1];
            ((Object_1442B1E90_2*)sub_00000001442C05F0())->p28(pLocal2);
        }
        nLocal1 = 0;
        for (; nLocal1 < pArg1->n1C8; ++nLocal1)
        {
            Object_1442B1E90_1* pLocal3 = &pArg1->p1C0[nLocal1];
            Object_1442B1E90_3* pLocal4 = pLocal3->p18;
            sub_00000001442C0D40(&pLocal4->p00->n270);
            sub_00000001442CECC0(pLocal4->p00);
            sub_00000001442BA720(pLocal4->p38);
            sub_00000001442B1640(&pLocal4->n48);
            sub_00000001442B1670(&pLocal4->n70);
            sub_00000001442BA720(pLocal4);
        }
        sub_00000001442B1640(&pArg1->p550->n00);
    }
    if (pArg1->p550)
    {
        sub_00000001442C1140(pArg1->p550);
        sub_00000001442C1910((Object_1442C1910*)(&pArg1->p550->nC70));
    }
    sub_00000001442BA720(pArg1->p1C0);
    sub_00000001442BA720(pArg1->p550);
    sub_00000001442BA720(pArg1);
    return 0;
}
