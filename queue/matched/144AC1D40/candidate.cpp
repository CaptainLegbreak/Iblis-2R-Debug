// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_144AC1D40;
struct sub_0000000144B0D930_Object;
struct Object_144AC1D40
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x27];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x37];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x27];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x57];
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
    char _unk0x199[0x2F];
    unsigned char n1C8;                     // 0x1C8
    char _unk0x1C9[0xF];
    unsigned char n1D8;                     // 0x1D8
};

extern char g_0000000149089688[];   // 0x0000000149089688
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000143D133A0(void*);   // 0x0000000143D133A0
void sub_0000000144A35730(void*);   // 0x0000000144A35730
int sub_0000000144A376B0(void*);   // 0x0000000144A376B0
void sub_0000000144AC37F0(void*, unsigned char);   // 0x0000000144AC37F0
void sub_0000000144AC4320(void*);   // 0x0000000144AC4320
void sub_0000000144AD1900(void*);   // 0x0000000144AD1900
void sub_0000000144AD1960(void*);   // 0x0000000144AD1960
void sub_0000000144AD2430(void*);   // 0x0000000144AD2430
void sub_0000000144AD2490(void*);   // 0x0000000144AD2490
void sub_0000000144AD24F0(void*);   // 0x0000000144AD24F0
void sub_0000000144AD2630(void*);   // 0x0000000144AD2630
void sub_0000000144AD27D0(void*);   // 0x0000000144AD27D0
void sub_0000000144ADC8E0(void*, void*);   // 0x0000000144ADC8E0
void sub_0000000144B0D930(sub_0000000144B0D930_Object*);   // 0x0000000144B0D930
void sub_0000000144B170E0(void*);   // 0x0000000144B170E0

// 0x0000000144AC1D40
void sub_0000000144AC1D40(Object_144AC1D40* pArg1)
{
    pArg1->p00 = g_0000000149089688;
    if (sub_0000000144A376B0(pArg1) == 1)
        sub_0000000144AC37F0(pArg1, 0);
    sub_0000000144AC4320(pArg1);
    void* pLocal1 = &pArg1->n10;
    sub_0000000144ADC8E0(pLocal1, nullptr);
    FreeBuffer(*(Buffer*)(&pArg1->n1D8));
    sub_0000000144AD2490(&pArg1->n1C8);
    sub_0000000144AD2630(&pArg1->n198);
    sub_0000000144AD24F0(&pArg1->n190);
    sub_0000000144AD2430(&pArg1->n188);
    sub_0000000144B170E0(&pArg1->n178);
    sub_0000000143D133A0(&pArg1->n150);
    sub_0000000143D133A0(&pArg1->n128);
    sub_0000000143D133A0(&pArg1->n100);
    sub_0000000144AD27D0(&pArg1->nA8);
    sub_0000000144B0D930((sub_0000000144B0D930_Object*)(&pArg1->n80));
    sub_0000000144AD1900(&pArg1->n48);
    sub_0000000144AD1960(&pArg1->n20);
    sub_0000000144A35730(&pArg1->n10);
}
