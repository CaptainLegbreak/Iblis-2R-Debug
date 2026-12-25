// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_143365730;
struct Object_143365730_1;
struct Object_143365730_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    unsigned int n0C;                       // 0x0C
};
struct Object_143365730
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    int n18;                                // 0x18
    short n1C;                              // 0x1C
    short n1E;                              // 0x1E
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
int sub_00000001430C3A70(int);   // 0x00000001430C3A70
int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90
void* sub_0000000143386800(void*, int);   // 0x0000000143386800

// 0x0000000143365730
void* sub_0000000143365730(Object_14101D360* pArg1, Object_143365730* pArg2, Object_143365730_1* pArg3)
{
    pArg2->n00 = 1;
    pArg2->p08 = nullptr;
    pArg2->p10 = (void*)(unsigned long long)pArg3->n0C;
    pArg2->n18 = 1;
    pArg2->n1C = 1;
    pArg2->n1E = 1;
    pArg2->n20 = 0;
    pArg2->n24 = 1;
    pArg2->n28 = 0;
    pArg2->n2C = 1;
    pArg2->n30 = 0;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg3->n04, 0x400)))
        sub_0000000143386800(&pArg2->n30, 4);
    sub_000000014101D360(pArg1, 0);
    return pArg1;
}
