// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457DC510;
struct Object_1457DC510
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    void* p28;                              // 0x28
    unsigned char n30;                      // 0x30
};

extern char g_00000001494A98B0[];   // 0x00000001494A98B0
void sub_00000001404B6510(void*);   // 0x00000001404B6510
void* sub_0000000140600FA0(void*, void*);   // 0x0000000140600FA0
void* sub_000000014577E140(void*, void*);   // 0x000000014577E140
void* sub_00000001457DD300(void*);   // 0x00000001457DD300

// 0x00000001457DC510
void* sub_00000001457DC510(Object_1457DC510* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_00000001457DD300(pArg1);
    pArg1->p00 = g_00000001494A98B0;
    void* pLocal1 = &pArg1->n08;
    sub_0000000140600FA0(pLocal1, pArg3);
    void* pLocal2 = &pArg1->n18;
    sub_0000000140600FA0(pLocal2, pArg4);
    pArg1->p28 = pArg2;
    void* pLocal3 = &pArg1->n30;
    sub_000000014577E140(pLocal3, pArg5);
    sub_00000001404B6510(pArg3);
    sub_00000001404B6510(pArg4);
    return pArg1;
}
