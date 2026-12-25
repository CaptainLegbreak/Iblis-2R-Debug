// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C914A0;
struct Object_142C914A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
    char _unk0x31[0xF];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    unsigned char n80;                      // 0x80
    char _unk0x81[0x17];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x3A7];
    unsigned char n440;                     // 0x440
    char _unk0x441[0x3A7];
    unsigned char n7E8;                     // 0x7E8
    char _unk0x7E9[0x17];
    unsigned char n800;                     // 0x800
    char _unk0x801[0x287];
    int nA88;                               // 0xA88
    char _unk0xA8C[0x4];
    void* pA90;                             // 0xA90
    unsigned char nA98;                     // 0xA98
    char _unk0xA99[0x17];
    unsigned char nAB0;                     // 0xAB0
};

extern char g_00000001479BD1A0[];   // 0x00000001479BD1A0
void* sub_0000000142B6DCD0(void*, void*);   // 0x0000000142B6DCD0
void* sub_0000000142BAF1E0(void*);   // 0x0000000142BAF1E0
void* sub_0000000142C8E000(void*);   // 0x0000000142C8E000
void* sub_0000000142C8E3D0(void*);   // 0x0000000142C8E3D0
void* sub_0000000142C91670(void*);   // 0x0000000142C91670
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142C968C0(void*);   // 0x0000000142C968C0
void* sub_0000000142C98010(void*);   // 0x0000000142C98010

// 0x0000000142C914A0
void* sub_0000000142C914A0(Object_142C914A0* pArg1)
{
    sub_0000000142C968C0(pArg1);
    pArg1->p00 = g_00000001479BD1A0;
    pArg1->n08 = 0;
    void* pLocal1 = &pArg1->n10;
    sub_0000000142B6DCD0(pLocal1, nullptr);
    void* pLocal2 = &pArg1->n20;
    sub_0000000142B6DCD0(pLocal2, nullptr);
    void* pLocal3 = &pArg1->n30;
    sub_0000000142B6DCD0(pLocal3, nullptr);
    void* pLocal4 = &pArg1->n40;
    sub_0000000142B6DCD0(pLocal4, nullptr);
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->p78 = nullptr;
    sub_0000000142C8E000(&pArg1->n80);
    sub_0000000142C98010(&pArg1->n98);
    sub_0000000142C98010(&pArg1->n440);
    sub_0000000142C8E000(&pArg1->n7E8);
    sub_0000000142C91670(&pArg1->n800);
    pArg1->nA88 = 1;
    pArg1->pA90 = nullptr;
    sub_0000000142C8E3D0(&pArg1->nA98);
    sub_0000000142BAF1E0(&pArg1->nAB0);
    return pArg1;
}
