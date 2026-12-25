// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433481E0;
struct Object_1433481E0_1;
struct Object_1433481E0_1
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};
struct Object_1433481E0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
};

void sub_00000001432E6360(void*);   // 0x00000001432E6360
void* sub_000000014330B3D0(void*, int);   // 0x000000014330B3D0
void* sub_0000000143319910(void*, void*, int);   // 0x0000000143319910
void* sub_00000001433199B0(void*, void*, int);   // 0x00000001433199B0

// 0x00000001433481E0
void sub_00000001433481E0(Object_1433481E0_1* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (0)
        sub_00000001432E6360(&pArg5);
    Object_1433481E0* pLocal1 = (Object_1433481E0*)sub_000000014330B3D0(pArg1, 36);
    pLocal1->n10 = nArg2;
    pLocal1->p18 = sub_00000001433199B0(&pArg1->n88, pArg3, nArg2);
    pLocal1->p20 = sub_0000000143319910(&pArg1->n88, pArg4, nArg2);
}
