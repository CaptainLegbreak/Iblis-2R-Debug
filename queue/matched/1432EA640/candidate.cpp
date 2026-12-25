// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432EA640;
struct Object_1432EA640_1;
struct Object_1432EA640_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
};
struct Object_1432EA640
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int n04;                                // 0x04
    char _unk0x08[0x4];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

extern int g_00000001481A0970[];   // 0x00000001481A0970
extern int g_00000001481A0980[];   // 0x00000001481A0980
void* sub_0000000140547730(void*, void*);   // 0x0000000140547730
int sub_00000001430C3A70(int);   // 0x00000001430C3A70
int sub_00000001430C3A90(int, int);   // 0x00000001430C3A90

// 0x00000001432EA640
void sub_00000001432EA640(Object_1432EA640_1* pArg1, Object_1432EA640* pArg2)
{
    int nLocal1 = 0;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 1)))
        nLocal1 |= 2;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 2)))
        nLocal1 |= 1;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 4)))
        nLocal1 |= 4;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 512)))
        nLocal1 |= 8;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 0x400)))
        nLocal1 |= 128;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 0x2000)))
        nLocal1 |= 16;
    int nLocal2 = 0;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 16)))
        nLocal2 |= 32;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 32)))
        nLocal2 |= 64;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 8)))
        nLocal2 |= 16;
    int nLocal3 = pArg2->n0C;
    if (sub_00000001430C3A70(sub_00000001430C3A90(pArg2->n04, 8)))
    {
        int nLocal4 = 12;
        nLocal3 = *(int*)sub_0000000140547730(&nLocal4, &nLocal3);
    }
    pArg1->n04 = g_00000001481A0980[(unsigned long long)(unsigned int)pArg2->n00];
    pArg1->n00 = nLocal3;
    pArg1->n08 = nLocal1;
    pArg1->n0C = g_00000001481A0970[(unsigned long long)(unsigned int)pArg2->n00];
    pArg1->n10 = nLocal2;
    pArg1->n14 = pArg2->n10;
}
