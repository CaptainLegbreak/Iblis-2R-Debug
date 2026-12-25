// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C1270;
struct Object_1412C1270_1;
struct Object_1412C1270_2;
struct Object_1412C1270_1
{
    char _unk0x00[0x14];
};
struct Object_1412C1270_2
{
    Object_1412C1270_1 t00;                 // 0x00
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};
struct Object_1412C1270
{
    Object_1412C1270_1 t00;                 // 0x00
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

void* sub_00000001403555E0(void**, void**);   // 0x00000001403555E0
void* sub_00000001412B1EA0(void*, void*);   // 0x00000001412B1EA0

// 0x00000001412C1270
void* sub_00000001412C1270(Object_1412C1270* pArg1, Object_1412C1270_2* pArg2)
{
    pArg1->t00 = pArg2->t00;
    pArg1->p18 = pArg2->p18;
    void* pLocal1 = &pArg1->n20;
    sub_00000001412B1EA0(pLocal1, &pArg2->n20);
    void* pLocal2 = &pArg1->n30;
    sub_00000001403555E0((void**)pLocal2, (void**)(&pArg2->n30));
    return pArg1;
}
