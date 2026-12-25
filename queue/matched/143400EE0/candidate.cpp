// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143400EE0;
struct Object_143400EE0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001481CBD78[];   // 0x00000001481CBD78
void sub_00000001434011B0(void*, void*);   // 0x00000001434011B0

// 0x0000000143400EE0
void* sub_0000000143400EE0(Object_143400EE0* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_00000001434011B0(pArg1, pArg2);
    pArg1->p00 = g_00000001481CBD78;
    pArg1->n10 = nArg3;
    return pArg1;
}
