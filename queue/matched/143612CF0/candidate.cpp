// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PoolLock;
struct Object_143612CF0;
struct Object_143612CF0_1;
struct Object_143612CF0_2;
struct Object_143612CF0_3;
struct Object_143612CF0_3
{
    char _unk0x00[0x10];
};
struct Object_143612CF0_2
{
    char _unk0x00[0x10];
};
struct Object_143612CF0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x308];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x7];
    unsigned char n318;                     // 0x318
};
struct Object_143612CF0
{
    char _unk0x00[0x10];
    Object_143612CF0_2 t10;                 // 0x10
    Object_143612CF0_3 t20;                 // 0x20
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
};

void* sub_0000000143602E60(unsigned char);   // 0x0000000143602E60
void* sub_0000000143613D50(void*);   // 0x0000000143613D50
void sub_0000000143614340(void*, void*);   // 0x0000000143614340
void sub_000000014378F6B0(D2PoolLock*);   // 0x000000014378F6B0
void sub_000000014378F730(D2PoolLock*);   // 0x000000014378F730

// 0x0000000143612CF0
void* sub_0000000143612CF0(Object_143612CF0_1* pArg1, void** pArg2, void* pArg3, Object_143612CF0_2* pArg4, Object_143612CF0_3* pArg5, void* pArg6, void* pArg7, void* pArg8, int nArg9)
{
    Object_143612CF0* pLocal1 = (Object_143612CF0*)sub_0000000143613D50(pArg1->p00);
    pLocal1->t10 = *pArg4;
    pLocal1->t20 = *pArg5;
    pLocal1->n30 = nArg9;
    pLocal1->p38 = pArg3;
    pLocal1->p40 = pArg6;
    pLocal1->p48 = pArg7;
    pLocal1->p50 = pArg8;
    void* pLocal2 = sub_0000000143602E60(0);
    pLocal1->p58 = pLocal2;
    void* pLocal3 = pLocal1->p58;
    sub_000000014378F6B0((D2PoolLock*)(&pArg1->n310));
    void* pLocal4 = &pArg1->n318;
    sub_0000000143614340(pLocal4, pLocal1);
    sub_000000014378F730((D2PoolLock*)(&pArg1->n310));
    *pArg2 = pLocal3;
    return pArg2;
}
