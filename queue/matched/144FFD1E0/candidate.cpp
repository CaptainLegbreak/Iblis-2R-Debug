// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FFD1E0;
struct Object_144FFD1E0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                  // 0x30
};

extern char g_0000000149382680[];   // 0x0000000149382680
void sub_00000001450085C0(void*);   // 0x00000001450085C0
void sub_000000014500ADA0(void*);   // 0x000000014500ADA0

// 0x0000000144FFD1E0
void* sub_0000000144FFD1E0(Object_144FFD1E0* pArg1)
{
    sub_000000014500ADA0(pArg1);
    pArg1->p00 = g_0000000149382680;
    pArg1->p08 = 0;
    sub_00000001450085C0(&pArg1->n10);
    pArg1->n30 = 0;
    return pArg1;
}
