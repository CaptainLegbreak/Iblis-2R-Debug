// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B41A0;
struct Object_1419B2610;
struct Object_1419B2610
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                  // 0x20
};

extern char g_0000000146011AF0[];   // 0x0000000146011AF0
void* sub_00000001419B21D0(void*);   // 0x00000001419B21D0
void* sub_00000001419B41A0(Object_1419B41A0*, int, int);   // 0x00000001419B41A0

// 0x00000001419B2610
void* sub_00000001419B2610(Object_1419B2610* pArg1, int nArg2)
{
    sub_00000001419B41A0((Object_1419B41A0*)pArg1, 6, nArg2);
    pArg1->p00 = g_0000000146011AF0;
    sub_00000001419B21D0(&pArg1->n20);
    return pArg1;
}
