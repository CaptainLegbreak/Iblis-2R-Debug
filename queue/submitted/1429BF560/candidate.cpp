// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429BF470;
struct Object_1429BF560;
struct Object_1429BF560
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x37];
    unsigned char nC8;                      // 0xC8
};

void* sub_000000014298ADC0(void*);   // 0x000000014298ADC0
void* sub_000000014298AEC0(void*);   // 0x000000014298AEC0
void* sub_00000001429BF070(void*);   // 0x00000001429BF070
void* sub_00000001429BF0B0(void*);   // 0x00000001429BF0B0
void* sub_00000001429BF0F0(void*);   // 0x00000001429BF0F0
void* sub_00000001429BF3F0(void*);   // 0x00000001429BF3F0
void* sub_00000001429BF430(void*);   // 0x00000001429BF430
void* sub_00000001429BF470(Object_1429BF470*);   // 0x00000001429BF470

// 0x00000001429BF560
void* sub_00000001429BF560(Object_1429BF560* pArg1, void* pArg2)
{
    sub_00000001429BF0B0(&pArg1->n00);
    sub_000000014298ADC0(&pArg1->n10);
    sub_00000001429BF0F0(&pArg1->n20);
    sub_00000001429BF430(&pArg1->n60);
    sub_00000001429BF070(&pArg1->n70);
    sub_00000001429BF3F0(&pArg1->n80);
    sub_00000001429BF470((Object_1429BF470*)(&pArg1->n90));
    sub_000000014298AEC0(&pArg1->nC8);
    pArg1->p38 = pArg2;
    pArg1->n30 = 0;
    pArg1->n48 = 0;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->p40 = nullptr;
    return pArg1;
}
