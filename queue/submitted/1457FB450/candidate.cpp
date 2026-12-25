// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457FB450;
struct Object_1457FB450
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    void* p90;                              // 0x90
    unsigned char n98;                      // 0x98
    char _unk0x99[0x4F];
    unsigned char nE8;                      // 0xE8
    char _unk0xE9[0x4F];
    unsigned char n138;                     // 0x138
    char _unk0x139[0x4F];
    unsigned char n188;                     // 0x188
    char _unk0x189[0x4F];
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
};

void sub_00000001457D1160(void*);   // 0x00000001457D1160
void sub_00000001457FD090(void*);   // 0x00000001457FD090
void sub_00000001457FD110(void*);   // 0x00000001457FD110

// 0x00000001457FB450
void sub_00000001457FB450(Object_1457FB450* pArg1, void* pArg2)
{
    pArg1->p08 = pArg2;
    pArg1->p10 = nullptr;
    sub_00000001457D1160(&pArg1->n18);
    pArg1->p40 = nullptr;
    pArg1->p48 = nullptr;
    pArg1->p50 = nullptr;
    pArg1->p58 = nullptr;
    pArg1->p60 = nullptr;
    pArg1->p68 = nullptr;
    pArg1->p70 = nullptr;
    pArg1->p78 = nullptr;
    pArg1->p80 = nullptr;
    pArg1->p88 = nullptr;
    pArg1->p90 = nullptr;
    sub_00000001457FD110(&pArg1->n98);
    sub_00000001457FD090(&pArg1->nE8);
    sub_00000001457FD110(&pArg1->n138);
    sub_00000001457FD110(&pArg1->n188);
    pArg1->p1D8 = nullptr;
    pArg1->p1E0 = nullptr;
}
