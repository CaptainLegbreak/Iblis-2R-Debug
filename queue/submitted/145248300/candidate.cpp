// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145248300;
struct Object_145248300_1;
struct Object_145248300_2;
struct Object_145248300_2
{
    char _unk0x00[0x10];
};
struct Object_145248300_1
{
    char _unk0x00[0x20];
};
struct Object_145248300
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    Object_145248300_1 t20;                 // 0x20
    int n40;                                // 0x40
    short n44;                              // 0x44
    char _unk0x46[0x2];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    Object_145248300_2 t58;                 // 0x58
};

void* sub_000000014524C390(void*, void*);   // 0x000000014524C390
void* sub_000000014524C820(void*, void*);   // 0x000000014524C820

// 0x0000000145248300
void* sub_0000000145248300(Object_145248300* pArg1, void* pArg2, void* pArg3, void** pArg4, Object_145248300_1* pArg5, int* pArg6, short* pArg7, void* pArg8, Object_145248300_2* pArg9)
{
    Object_145248300* pLocal1 = pArg1;
    sub_000000014524C820(pLocal1, pArg2);
    pArg1->p10 = pArg3;
    pArg1->p18 = *pArg4;
    pArg1->t20 = *pArg5;
    pArg1->n40 = *pArg6;
    pArg1->n44 = *pArg7;
    void* pLocal2 = &pArg1->n48;
    sub_000000014524C390(pLocal2, pArg8);
    pArg1->t58 = *pArg9;
    return pArg1;
}
