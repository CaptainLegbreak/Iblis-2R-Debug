// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143476390;
struct Object_143476390
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3F];
    unsigned char n50;                  // 0x50
};

extern char g_00000001481EF770[];   // 0x00000001481EF770
void* sub_00000001433DA1C0(void*, void*);   // 0x00000001433DA1C0
void sub_000000014347A0A0(void*);   // 0x000000014347A0A0

// 0x0000000143476390
void* sub_0000000143476390(Object_143476390* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    sub_000000014347A0A0(pArg1);
    pArg1->p00 = g_00000001481EF770;
    pArg1->p08 = pArg2;
    void* pLocal1 = &pArg1->n10;
    sub_00000001433DA1C0(pLocal1, pArg3);
    pArg1->n50 = nArg4;
    return pArg1;
}
