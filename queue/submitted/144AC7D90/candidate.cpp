// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC7D90;
struct Object_144AC7D90
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    int n70;                                // 0x70
    char _unk0x74[0x4];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x7];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x4F];
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x27];
    unsigned char n128;                     // 0x128
    char _unk0x129[0x27];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x27];
    unsigned char n178;                     // 0x178
    char _unk0x179[0xF];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x7];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x7];
    unsigned char n198;                     // 0x198
    char _unk0x199[0x1F];
    void* p1B8;                             // 0x1B8
    void* p1C0;                             // 0x1C0
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0x7];
    int n1D0;                               // 0x1D0
    int n1D4;                               // 0x1D4
    unsigned char n1D8;                     // 0x1D8
};

extern char g_0000000149089688[];   // 0x0000000149089688
void* InlineString16(void*);   // 0x0000000140339830
void* sub_00000001403981F0(void*);   // 0x00000001403981F0
void* sub_00000001448B8FA0(void*);   // 0x00000001448B8FA0
void* sub_0000000144A332C0(void*);   // 0x0000000144A332C0
void* sub_0000000144A35020(void*, void*);   // 0x0000000144A35020
void sub_0000000144A35730(void*);   // 0x0000000144A35730
int sub_0000000144AC8020();   // 0x0000000144AC8020
void* sub_0000000144AC9AF0(void*);   // 0x0000000144AC9AF0
void* sub_0000000144AC9B30(void*);   // 0x0000000144AC9B30
void* sub_0000000144ACEA40(void*);   // 0x0000000144ACEA40
void* sub_0000000144ACF360(void*);   // 0x0000000144ACF360
void* sub_0000000144ACF3B0(void*);   // 0x0000000144ACF3B0
void* sub_0000000144AD1490(void*);   // 0x0000000144AD1490
void* sub_0000000144AD1620(void*);   // 0x0000000144AD1620
void* sub_0000000144B0D8F0(void*);   // 0x0000000144B0D8F0
void* sub_0000000144B0DEC0(void*);   // 0x0000000144B0DEC0
void* sub_0000000144B17060(void*, int);   // 0x0000000144B17060

// 0x0000000144AC7D90
void* sub_0000000144AC7D90(Object_144AC7D90* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000144AD1620(pArg1);
    pArg1->p00 = g_0000000149089688;
    pArg1->n08 = sub_0000000144AC8020();
    pArg1->n0C = 0;
    void* pLocal1 = &pArg1->n10;
    sub_0000000144A35020(pLocal1, sub_0000000144A332C0(pArg2));
    pArg1->n18 = 3;
    sub_0000000144ACF3B0(&pArg1->n20);
    sub_0000000144ACF360(&pArg1->n48);
    pArg1->n70 = 0;
    sub_00000001403981F0(&pArg1->n78);
    sub_0000000144B0D8F0(&pArg1->n80);
    sub_0000000144B0DEC0(&pArg1->nA8);
    pArg1->nF8 = 0;
    sub_00000001448B8FA0(&pArg1->n100);
    sub_00000001448B8FA0(&pArg1->n128);
    sub_00000001448B8FA0(&pArg1->n150);
    void* pLocal2 = &pArg1->n178;
    sub_0000000144B17060(pLocal2, pArg1->n08);
    sub_0000000144AC9AF0(&pArg1->n188);
    sub_0000000144ACEA40(&pArg1->n190);
    sub_0000000144AD1490(&pArg1->n198);
    pArg1->p1B8 = nullptr;
    pArg1->p1C0 = pArg3;
    sub_0000000144AC9B30(&pArg1->n1C8);
    pArg1->n1D0 = 0;
    pArg1->n1D4 = 0;
    InlineString16(&pArg1->n1D8);
    sub_0000000144A35730(pArg2);
    return pArg1;
}
