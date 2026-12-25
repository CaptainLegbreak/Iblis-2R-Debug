// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14504F6B0;
struct Object_14504F6B0_1;
struct Object_14504F6B0_1
{
    void* _unk0x00[6];
};
struct Object_14504F6B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_0000000149388508[];   // 0x0000000149388508
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_0000000145050A10(void*);   // 0x0000000145050A10
void* sub_0000000145051300(void*, void*);   // 0x0000000145051300
void* sub_0000000145051570(void*, void*, void*, void*, void*);   // 0x0000000145051570

// 0x000000014504F6B0
void* sub_000000014504F6B0(Object_14504F6B0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149388508;
    void* pLocal1 = sub_0000000140335550((void*)160, &pArg1->n10);
    void* pLocal2 = sub_00000001403BE2C0(pArg5);
    void* pLocal3 = sub_00000001403BE2C0(pArg4);
    void* pLocal4 = sub_00000001403BE2C0(pArg3);
    Object_14504F6B0_1 tLocal5;
    Object_14504F6B0_1* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000145051300(pLocal6, sub_0000000145050A10(pArg2));
    sub_0000000145051570(pLocal1, pLocal7, pLocal4, pLocal3, pLocal2);
    return pArg1;
}
