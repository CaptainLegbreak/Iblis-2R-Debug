// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D3BE90;
struct Object_142D3BE90_1;
struct Object_142D3BE90_1
{
    char _unk0x00[0xC0];
    unsigned char nC0;                      // 0xC0
};
struct Object_142D3BE90
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001479C366A[];   // 0x00000001479C366A
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014052E260(void*);   // 0x000000014052E260
void* sub_000000014060CBE0(void*, void*);   // 0x000000014060CBE0
void* sub_000000014060DD90(void*, void*);   // 0x000000014060DD90
void* sub_0000000142D14AF0(void*, void*, void*, void*);   // 0x0000000142D14AF0
void* sub_0000000142D14E00(void*, void*);   // 0x0000000142D14E00
void* sub_0000000142D420C0(void*, void*);   // 0x0000000142D420C0
bool sub_0000000142D42570(void*);   // 0x0000000142D42570
void* sub_0000000142D43580(void*, void*, void*);   // 0x0000000142D43580
void* sub_0000000142D43700(void*, void*);   // 0x0000000142D43700
void sub_0000000142D445D0(void*);   // 0x0000000142D445D0
void* sub_0000000142D457B0(void*, void*);   // 0x0000000142D457B0

// 0x0000000142D3BE90
void* sub_0000000142D3BE90(Object_142D3BE90* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014060DD90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142D14E00(&nLocal3, sub_0000000142D420C0(pArg1, &nLocal2));
    sub_0000000142D445D0(pArg1);
    Object_142D3BE90_1** pLocal4 = (Object_142D3BE90_1**)sub_0000000142D43700(pArg1, sub_000000014060CBE0(&nLocal1, pArg2));
    Object_142D3BE90_1** pLocal5 = (Object_142D3BE90_1**)sub_0000000142D43580(pArg1, pLocal4, pArg2);
    Object_142D3BE90_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_142D3BE90_1*)sub_0000000142D457B0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)0x103D8, pLocal6);
        void* pLocal8 = sub_000000014052E260(pArg2);
        Object_142D3BE90_1* pLocal9 = *pLocal4;
        sub_0000000142D14AF0(pLocal7, pLocal9, g_00000001479C366A, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000142D42570(pArg1);
    }
    return &pLocal6->nC0;
}
