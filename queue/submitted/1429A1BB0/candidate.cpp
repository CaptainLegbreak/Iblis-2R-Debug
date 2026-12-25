// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A1BB0;
struct Object_1429A1BB0_1;
struct Object_1429A1BB0_2;
struct Object_1429A1BB0_2
{
    float f00;                              // 0x00
    float f04;                              // 0x04
    float f08;                              // 0x08
    float f0C;                              // 0x0C
};
struct Object_1429A1BB0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_1429A1BB0
{
    char _unk0x00[0x10];
    float f10;                              // 0x10
    float f14;                              // 0x14
    char _unk0x18[0xA8];
    unsigned char nC0;                      // 0xC0
};

void* sub_000000014298D560(void*);   // 0x000000014298D560
int sub_000000014299E670(unsigned char*, long long, int);   // 0x000000014299E670
void sub_00000001429A4730(unsigned int);   // 0x00000001429A4730

// 0x00000001429A1BB0
int sub_00000001429A1BB0(Object_1429A1BB0* pArg1, Object_1429A1BB0_2* pArg2)
{
    int nLocal1 = *(int*)sub_000000014298D560(&pArg1->nC0);
    Object_1429A1BB0_1 tLocal2;
    tLocal2.n00 = (int)(pArg2->f00 - pArg1->f10);
    tLocal2.n04 = (int)(pArg2->f04 - pArg1->f14);
    tLocal2.n08 = (int)(pArg2->f08 - pArg1->f10);
    tLocal2.n0C = (int)(pArg2->f0C - pArg1->f14);
    int nLocal3 = sub_000000014299E670((unsigned char*)(&tLocal2), 16, nLocal1);
    sub_00000001429A4730(nLocal3);
    return nLocal3;
}
