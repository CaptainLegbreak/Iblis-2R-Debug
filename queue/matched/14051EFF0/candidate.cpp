// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14051EFF0;
struct Object_14051EFF0_1;
struct Object_14051EFF0_2;
struct Object_14051EFF0
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_14051EFF0_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_14051EFF0_2
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                // 0x26E8
};

unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
void* sub_0000000140531BC0(void*, void*);   // 0x0000000140531BC0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x000000014051EFF0
int sub_000000014051EFF0(Object_14051EFF0_2* pArg1, void* pArg2)
{
    if (!UnitGetType((UNIT*)pArg2))
    {
        unsigned int nLocal3 = sub_000000014039CF70((UNIT*)pArg2);
        if (nLocal3 == -1)
        {
            nLocal3 = 0;
        }
        void* pLocal4 = &pArg1->n1950;
        Object_14051EFF0_1* pLocal2 = (Object_14051EFF0_1*)sub_00000001405319C0(pLocal4, (void*)(unsigned long long)nLocal3);
        if (pLocal2->n24 != -1)
        {
            void* pLocal1 = &pArg1->n26E8;
            return ((Object_14051EFF0*)sub_0000000140531BC0(pLocal1, (void*)(long long)pLocal2->n24))->n1C;
        }
    }
    return 0;
}
