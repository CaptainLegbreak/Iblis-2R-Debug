// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101CE70;
struct Object_14101CF80;
struct Object_14101D090;
struct Object_14101D1E0;
struct Object_14101D5D0;
struct Object_14101CF80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x1B];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x1F];
    int n50;                                // 0x50
    char _unk0x54[0x4];
    unsigned char n58;                      // 0x58
    char _unk0x59[0xF];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x7];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x17];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x3];
    unsigned char n8C;                      // 0x8C
    char _unk0x8D[0x7];
    unsigned char n94;                      // 0x94
};

void* sub_000000014101C900(void*);   // 0x000000014101C900
void* sub_000000014101CAB0(void*);   // 0x000000014101CAB0
void* sub_000000014101CDE0(void*);   // 0x000000014101CDE0
void* sub_000000014101CE70(Object_14101CE70*);   // 0x000000014101CE70
void* sub_000000014101D090(Object_14101D090*);   // 0x000000014101D090
void* sub_000000014101D1A0(int*);   // 0x000000014101D1A0
void* sub_000000014101D1E0(Object_14101D1E0*);   // 0x000000014101D1E0
void* sub_000000014101D5D0(Object_14101D5D0*);   // 0x000000014101D5D0

// 0x000000014101CF80
void* sub_000000014101CF80(Object_14101CF80* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = nullptr;
    pArg1->n10 = 2;
    sub_000000014101CAB0(&pArg1->n14);
    sub_000000014101C900(&pArg1->n30);
    pArg1->n50 = 0;
    sub_000000014101D1E0((Object_14101D1E0*)(&pArg1->n58));
    sub_000000014101CDE0(&pArg1->n68);
    sub_000000014101CE70((Object_14101CE70*)(&pArg1->n70));
    sub_000000014101D1A0((int*)(&pArg1->n88));
    sub_000000014101D5D0((Object_14101D5D0*)(&pArg1->n8C));
    sub_000000014101D090((Object_14101D090*)(&pArg1->n94));
    return pArg1;
}
