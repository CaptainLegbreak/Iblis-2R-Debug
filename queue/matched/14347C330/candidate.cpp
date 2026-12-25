// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143479160;
struct Object_14347C330;
struct Object_14347C330
{
    void* p00;                              // 0x00
    char _unk0x08[0x70];
    Object_143479160* p78;                  // 0x78
    int n80;                                // 0x80
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    int nB0;                                // 0xB0
};

extern char g_00000001481F00D8[];   // 0x00000001481F00D8
void sub_00000001433D7CE0(void*);   // 0x00000001433D7CE0
void* sub_0000000143427210(void*, void*, void*, void*);   // 0x0000000143427210
void* sub_0000000143452660(void*);   // 0x0000000143452660
void* sub_0000000143477970(void*, void*, void*);   // 0x0000000143477970
int sub_0000000143479160(Object_143479160*);   // 0x0000000143479160

// 0x000000014347C330
void* sub_000000014347C330(Object_14347C330* pArg1, Object_143479160* pArg2, void* pArg3)
{
    sub_0000000143452660(pArg1);
    pArg1->p00 = g_00000001481F00D8;
    pArg1->p78 = pArg2;
    pArg1->n80 = sub_0000000143479160(pArg2);
    void* pLocal1 = &pArg1->n88;
    sub_0000000143427210(pLocal1, (void*)sub_00000001433D7CE0, nullptr, pArg3);
    pArg1->nB0 = 0;
    Object_143479160* pLocal2 = pArg1->p78;
    sub_0000000143477970(pLocal2, &pArg1->n88, pArg3);
    return pArg1;
}
