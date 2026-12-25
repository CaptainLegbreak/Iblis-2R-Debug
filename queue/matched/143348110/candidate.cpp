// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143348110;
struct Object_143348110_1;
struct Object_143348110_1
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_143348110
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void sub_00000001432E6360(void*);   // 0x00000001432E6360
void* sub_000000014330B330(void*, int);   // 0x000000014330B330
void* sub_0000000143319910(void*, void*, int);   // 0x0000000143319910
void* sub_00000001433199B0(void*, void*, int);   // 0x00000001433199B0

// 0x0000000143348110
void sub_0000000143348110(Object_143348110_1* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (0)
        sub_00000001432E6360(&pArg5);
    Object_143348110* pLocal1 = (Object_143348110*)sub_000000014330B330((char*)pArg1 - 32, 36);
    pLocal1->n10 = nArg2;
    pLocal1->p18 = sub_00000001433199B0(&pArg1->n68, pArg3, nArg2);
    pLocal1->p20 = sub_0000000143319910(&pArg1->n68, pArg4, nArg2);
}
