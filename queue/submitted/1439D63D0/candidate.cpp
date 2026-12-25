// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439D63D0;
struct Object_1439D63D0_1;
struct Object_1439D63D0_2;
struct Object_1439D63D0_2
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};
struct Object_1439D63D0_1
{
    char _unk0x00[0xE28];
    unsigned char nE28;                     // 0xE28
};
struct Object_1439D63D0
{
    Object_1439D63D0* p00;                  // 0x00
};

extern long long g_000000014B0E7EF0;   // 0x000000014B0E7EF0
void* sub_00000001439D5FF0(void*);   // 0x00000001439D5FF0
int sub_00000001439D6030(void*, void*, void*);   // 0x00000001439D6030
void sub_00000001439D8C90(void*, void*, void*);   // 0x00000001439D8C90
void sub_00000001439D8F50(void*, void*);   // 0x00000001439D8F50

// 0x00000001439D63D0
int sub_00000001439D63D0(Object_1439D63D0_1* pArg1, long long nArg2)
{
    Object_1439D63D0* pLocal1 = (Object_1439D63D0*)sub_00000001439D5FF0(&pArg1->nE28);
    if (!pLocal1 || !sub_00000001439D6030(&pArg1->nE28, nullptr, pLocal1))
        return 0;
    int nLocal2 = 0;
    do
    {
        Object_1439D63D0* pLocal3 = pLocal1->p00;
        Object_1439D63D0_2* pLocal4 = (Object_1439D63D0_2*)((long long)pLocal1 & g_000000014B0E7EF0);
        if (pLocal4->n04 < 123)
        {
            nLocal2 |= (unsigned long long)(unsigned int)pLocal4->n04 == nArg2 ? 1 : 0;
            sub_00000001439D8C90(pArg1, pLocal4, pLocal1);
        }
        else
        {
            nLocal2 |= (unsigned long long)(unsigned int)pLocal4->n04 >= nArg2 && (unsigned long long)(unsigned int)pLocal4->n04 <= nArg2 + 2 ? 1 : 0;
            sub_00000001439D8F50(pArg1, pLocal4);
        }
        pLocal1 = pLocal3;
    } while (pLocal1);
    return nLocal2;
}
