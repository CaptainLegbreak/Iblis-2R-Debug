// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CF570;
struct Object_1417CF570_1;
struct Object_1417CF570_1
{
    void* _unk0x00[2];
};
struct Object_1417CF570
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000145FE9188[];   // 0x0000000145FE9188
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001412B2010(void*, void*);   // 0x00000001412B2010
void* sub_00000001417A7A70(void*);   // 0x00000001417A7A70
void* sub_00000001417CF8F0(void*);   // 0x00000001417CF8F0
void* sub_00000001417CFB00(void*, void*, void*);   // 0x00000001417CFB00

// 0x00000001417CF570
void* sub_00000001417CF570(Object_1417CF570* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000145FE9188;
    void* pLocal1 = sub_0000000140335550((void*)80, &pArg1->n10);
    void* pLocal2 = *(void**)sub_00000001417A7A70(pArg3);
    Object_1417CF570_1 tLocal3;
    Object_1417CF570_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_00000001412B2010(pLocal4, sub_00000001417CF8F0(pArg2));
    sub_00000001417CFB00(pLocal1, pLocal5, pLocal2);
    return pArg1;
}
