// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14526E0D0;
struct Object_14526E0D0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x37];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
};

extern char g_00000001493B46C0[];   // 0x00000001493B46C0
void* sub_0000000145191940(void*);   // 0x0000000145191940
void* sub_000000014526F4E0(void*);   // 0x000000014526F4E0
void* sub_000000014526F640(void*);   // 0x000000014526F640
void* sub_000000014526F680(void*);   // 0x000000014526F680

// 0x000000014526E0D0
void* sub_000000014526E0D0(Object_14526E0D0* pArg1, void* pArg2, void* pArg3)
{
    sub_000000014526F680(pArg1);
    pArg1->p00 = g_00000001493B46C0;
    pArg1->p08 = pArg2;
    pArg1->p10 = pArg3;
    sub_000000014526F640(&pArg1->n18);
    sub_000000014526F4E0(&pArg1->n50);
    sub_0000000145191940(&pArg1->n60);
    return pArg1;
}
