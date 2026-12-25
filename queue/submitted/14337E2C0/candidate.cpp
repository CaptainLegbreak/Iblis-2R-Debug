// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433549B0;
struct Object_14337E2C0;
struct Object_14337E2C0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
    char _unk0x28[0x70];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x2F];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x2F];
    unsigned char nF8;                      // 0xF8
    char _unk0xF9[0x77];
    unsigned char n170;                     // 0x170
};

extern char g_00000001481AA370[];   // 0x00000001481AA370
extern char g_00000001481AA6E8[];   // 0x00000001481AA6E8
void sub_00000001433549B0(Object_1433549B0*);   // 0x00000001433549B0
void sub_000000014337E620(void*);   // 0x000000014337E620
void sub_000000014337E7E0(void*);   // 0x000000014337E7E0
void sub_000000014337E810(void*);   // 0x000000014337E810
void sub_000000014338D490(void*);   // 0x000000014338D490

// 0x000000014337E2C0
void sub_000000014337E2C0(Object_14337E2C0* pArg1)
{
    pArg1->p00 = g_00000001481AA370;
    pArg1->p20 = g_00000001481AA6E8;
    sub_000000014338D490(pArg1);
    sub_000000014337E7E0(&pArg1->n170);
    sub_000000014337E810(&pArg1->nF8);
    sub_00000001433549B0((Object_1433549B0*)(&pArg1->nC8));
    sub_00000001433549B0((Object_1433549B0*)(&pArg1->n98));
    sub_000000014337E620(pArg1);
}
