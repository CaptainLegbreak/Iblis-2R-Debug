// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443B8810;
struct Object_1443B8810_1;
struct Object_1443B90E0;
struct Object_1443B8810_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};
struct Object_1443B8810
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

void* sub_00000001443B90B0(int, int*);   // 0x00000001443B90B0
void* sub_00000001443B90E0(int, Object_1443B90E0*);   // 0x00000001443B90E0

// 0x00000001443B8810
void* sub_00000001443B8810(Object_1443B8810_1* pArg1, int nArg2, int nArg3, Object_1443B90E0* pArg4)
{
    int nLocal1 = (int)(long long)sub_00000001443B90B0(nArg2 << 4, (int*)pArg4) & 0xF;
    int nLocal2 = (int)(long long)sub_00000001443B90E0(nArg3 << 4, pArg4) & 0xF;
    Object_1443B8810 tLocal3;
    tLocal3.n00 = (int)(long long)sub_00000001443B90E0(pArg1->n00, pArg4) + nLocal2;
    tLocal3.n04 = (int)(long long)sub_00000001443B90B0(pArg1->n02, (int*)pArg4) + nLocal1;
    return (void*)*(long long*)&tLocal3;
}
