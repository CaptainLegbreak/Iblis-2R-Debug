// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051F970;
struct Object_14051F970_1;
struct Object_14051F970_2;
struct Object_14051F970_3;
struct Object_14051F970_3
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_14051F970_2
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
};
struct Object_14051F970_1
{
    char _unk0x00[0x24];
    int n24;                                // 0x24
    char _unk0x28[0x20];
    int n48;                                // 0x48
};
struct Object_14051F970
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                    // 0x26E8
};

int sub_0000000140369110();   // 0x0000000140369110
void* sub_00000001404AA3B0(void*, void*);   // 0x00000001404AA3B0
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
void* sub_0000000140531BC0(void*, void*);   // 0x0000000140531BC0

// 0x000000014051F970
int sub_000000014051F970(Object_14051F970* pArg1, int nArg2)
{
    int nLocal1 = 0;
    void* pLocal2 = &pArg1->n1950;
    Object_14051F970_1* pLocal3 = (Object_14051F970_1*)sub_00000001405319C0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
    if (pLocal3->n48 != 0)
    {
        int nLocal4 = sub_0000000140369110();
        nLocal1 = nLocal4 - pLocal3->n48;
        void* pLocal5 = &pArg1->n26E8;
        if (((Object_14051F970_2*)sub_0000000140531BC0(pLocal5, (void*)(long long)pLocal3->n24))->n24 > 0)
        {
            int nLocal6 = 0;
            void* pLocal7 = &pArg1->n26E8;
            int nLocal8 = nLocal1 - ((Object_14051F970_3*)sub_0000000140531BC0(pLocal7, (void*)(long long)pLocal3->n24))->n24;
            nLocal1 = *(int*)sub_00000001404AA3B0(&nLocal8, &nLocal6);
        }
    }
    return nLocal1;
}
