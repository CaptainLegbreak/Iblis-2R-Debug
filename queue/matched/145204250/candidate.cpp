// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145204250;
struct Object_145204250_1;
struct Object_145204250_2;
struct Object_145204250_2
{
    void* _unk0x00[7];
};
struct Object_145204250_1
{
    void* _unk0x00[2];
};
struct Object_145204250
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

extern char g_00000001493A6218[];   // 0x00000001493A6218
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
void* sub_0000000145164C80(void*);   // 0x0000000145164C80
void* sub_0000000145204610(void*);   // 0x0000000145204610
void* sub_0000000145204B10(void*, void*);   // 0x0000000145204B10
void* sub_0000000145204D60(void*, void*, void*);   // 0x0000000145204D60

// 0x0000000145204250
void* sub_0000000145204250(Object_145204250* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493A6218;
    void* pLocal1 = sub_0000000140335550((void*)304, &pArg1->n10);
    Object_145204250_1 tLocal2;
    Object_145204250_1* pLocal3 = &tLocal2;
    void* pLocal4 = sub_0000000145204B10(pLocal3, sub_0000000145204610(pArg3));
    Object_145204250_2 tLocal5;
    Object_145204250_2* pLocal6 = &tLocal5;
    void* pLocal7 = sub_0000000145157200(pLocal6, sub_0000000145164C80(pArg2));
    sub_0000000145204D60(pLocal1, pLocal7, pLocal4);
    return pArg1;
}
