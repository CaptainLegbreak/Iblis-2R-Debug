// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D08C20;
struct Object_143D08C20_1;
struct Object_143D0A390;
struct Object_143D08C20_1
{
    void* _unk0x00[2];
};
struct Object_143D08C20
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    char _unk0x10[0x28];
    unsigned char n38;                      // 0x38
    char _unk0x39[0xF];
    void* p48;                              // 0x48
    int n50;                                // 0x50
    char _unk0x54[0x4];
    void* p58;                              // 0x58
    short n60;                              // 0x60
    unsigned char n62;                      // 0x62
    char _unk0x63[0x1];
    int n64;                                // 0x64
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2E5F];
    void* p2ED0;                            // 0x2ED0
};
struct Object_143D0A390
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0xA8];
};

void sub_0000000143CABAC0(void*);   // 0x0000000143CABAC0
void sub_0000000143CF6EF0(void*);   // 0x0000000143CF6EF0
void* sub_0000000143D09B50(void*, void*);   // 0x0000000143D09B50
void* sub_0000000143D0A390(Object_143D0A390*, unsigned char, void*, int, void*, unsigned short, unsigned char, int, int, int);   // 0x0000000143D0A390
void* sub_0000000143D0A9A0(void*, void*);   // 0x0000000143D0A9A0

// 0x0000000143D08C20
void sub_0000000143D08C20(Object_143D08C20* pArg1)
{
    if (pArg1->p48)
    {
        Object_143D0A390 tLocal1;
        sub_0000000143D0A390(&tLocal1, pArg1->n70, pArg1->p48, pArg1->n50, pArg1->p58, pArg1->n60, pArg1->n62, pArg1->n64, pArg1->n68, pArg1->n6C);
        tLocal1.p10 = pArg1->p08;
        Object_143D08C20_1 tLocal2;
        sub_0000000143D0A9A0(&pArg1->n38, sub_0000000143D09B50(&tLocal2, &tLocal1));
        sub_0000000143CABAC0(&tLocal2);
        pArg1->p2ED0 = nullptr;
        pArg1->n00 = 1;
        sub_0000000143CF6EF0(&tLocal1);
    }
}
