// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0CD50;
struct Object_140A0CD50
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x8];
    int n24;                                // 0x24
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001403478B0(void*);   // 0x00000001403478B0
void* sub_000000014041FFC0(void*);   // 0x000000014041FFC0
int sub_0000000140451140(void*, void*, ...);   // 0x0000000140451140
void* sub_00000001437989A0(void*);   // 0x00000001437989A0

// 0x0000000140A0CD50
void* sub_0000000140A0CD50(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    int nLocal6 = 0;
    int nLocal7 = sub_0000000140451140(sub_000000014033DC20(pArg1), (void*)"%04u-%02u-%02u %02u:%02u:%02u", &nLocal1, &nLocal2, &nLocal3, &nLocal4, &nLocal5, &nLocal6);
    if (nLocal7 != 6)
        return nullptr;
    Object_140A0CD50 tLocal8 = {};
    tLocal8.n18 = nLocal1 - 0x76C;
    tLocal8.n14 = nLocal2 - 1;
    tLocal8.n10 = nLocal3;
    tLocal8.n0C = nLocal4;
    tLocal8.n08 = nLocal5;
    tLocal8.n04 = nLocal6;
    tLocal8.n00 = 0;
    tLocal8.n24 = 0;
    void* pLocal9 = sub_00000001437989A0(&tLocal8);
    void* pLocal10 = sub_00000001403478B0(pLocal9);
    void* pLocal11 = sub_000000014041FFC0(pLocal10);
    return pLocal11;
}
