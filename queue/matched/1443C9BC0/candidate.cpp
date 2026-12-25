// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443C9BC0;
struct Object_1443C9BC0_1;
struct Object_1443C9BC0_2;
struct Object_1443C9BC0_3;
struct Object_1443C9BC0_3
{
    char _unk0x00[0x1168];
    Object_1443C9BC0_2* p1168;              // 0x1168
};
struct Object_1443C9BC0_2
{
    char _unk0x00[0x7A3];
    unsigned char n7A3;                     // 0x7A3
};
struct Object_1443C9BC0_1
{
    char _unk0x00[0x188];
    Object_1443C9BC0* p188;                 // 0x188
};
struct Object_1443C9BC0
{
    char _unk0x00[0x3190];
    unsigned char n3190;                    // 0x3190
};

int sub_00000001443C9300(void*);   // 0x00000001443C9300
void* sub_00000001443C9450(unsigned char, int, void*);   // 0x00000001443C9450
void* sub_00000001443C94F0(unsigned char, int, void*);   // 0x00000001443C94F0
int sub_00000001443C9590(void*, int);   // 0x00000001443C9590

// 0x00000001443C9BC0
unsigned char sub_00000001443C9BC0(Object_1443C9BC0_3* pArg1, Object_1443C9BC0_1* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_1443C9BC0* pLocal1 = pArg2->p188;
    int nLocal2 = sub_00000001443C9300(pArg2);
    unsigned char* pLocal3 = (unsigned char*)sub_00000001443C9450(nArg3, nLocal2, &pArg1->p1168->n7A3);
    int nLocal4 = sub_00000001443C9590(pArg4, pLocal3[0]);
    if (nLocal4 != 0 && nArg3 >= 2)
    {
        nLocal4 += sub_00000001443C9590(pArg4, pLocal3[1]);
        if (nLocal4 != 1 && nArg3 >= 3)
            nLocal4 += sub_00000001443C9590(pArg4, pLocal3[2]);
    }
    if (pLocal1)
    {
        int* pLocal5 = &((int*)sub_00000001443C94F0(nArg3, nLocal2, &pLocal1->n3190))[nLocal4];
        ++*pLocal5;
    }
    return (unsigned char)nLocal4;
}
