// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144475850;
struct Object_144475850_1;
struct Object_144475850_2;
struct Object_144475850_2
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_144475850_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
};
struct Object_144475850
{
    char _unk0x00[0x35C];
    int n35C;                               // 0x35C
    char _unk0x360[0x4];
    int n364;                               // 0x364
    int n368;                               // 0x368
    char _unk0x36C[0x9C];
    Object_144475850_2** p408;              // 0x408
    char _unk0x410[0x30];
    unsigned char* p440;                    // 0x440
};

// 0x0000000144475850
void sub_0000000144475850(Object_144475850_1* pArg1)
{
    Object_144475850* pLocal1 = (Object_144475850*)(&pArg1->n28E10);
    Object_144475850_2** pLocal2 = pLocal1->p408;
    unsigned char* pLocal3 = pLocal1->p440;
    for (int nLocal4 = 0; nLocal4 < pLocal1->n35C; ++nLocal4)
    {
        Object_144475850_2** pLocal5 = pLocal2;
        unsigned char* pLocal6 = pLocal3;
        for (int nLocal7 = 0; nLocal7 < pLocal1->n364; ++nLocal7, ++pLocal5, ++pLocal6)
        {
            pLocal6[0] = pLocal5[0]->n04;
        }
        pLocal2 = &pLocal2[pLocal1->n368];
        pLocal3 = (unsigned char*)((long long)pLocal3 + (long long)pLocal1->n364);
    }
}
