// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B17330;
struct Object_140B17330_1;
struct Object_140B17330_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_140B17330
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145CF3886[];   // 0x0000000145CF3886
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140563390(void*, void*);   // 0x0000000140563390
void* sub_00000001405650D0(void*, void*);   // 0x00000001405650D0
void* sub_0000000140B16B00(void*, void*, void*, void*);   // 0x0000000140B16B00
void* sub_0000000140B16EB0(void*);   // 0x0000000140B16EB0
void* sub_0000000140B17AA0(void*, void*);   // 0x0000000140B17AA0
bool sub_0000000140B17C10(void*);   // 0x0000000140B17C10
void* sub_0000000140B17D90(void*, void*, void*);   // 0x0000000140B17D90
void* sub_0000000140B17E50(void*, void*);   // 0x0000000140B17E50
void* sub_0000000140B17EE0(void*, void*);   // 0x0000000140B17EE0
void sub_0000000140B17F50(void*);   // 0x0000000140B17F50
void* sub_0000000140B180E0(void*, void*);   // 0x0000000140B180E0

// 0x0000000140B17330
void* sub_0000000140B17330(Object_140B17330* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140B17EE0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140563390(&nLocal3, sub_00000001405650D0(pArg1, &nLocal2));
    sub_0000000140B17F50(pArg1);
    Object_140B17330_1** pLocal4 = (Object_140B17330_1**)sub_0000000140B17E50(pArg1, sub_0000000140B17AA0(&nLocal1, pArg2));
    Object_140B17330_1** pLocal5 = (Object_140B17330_1**)sub_0000000140B17D90(pArg1, pLocal4, pArg2);
    Object_140B17330_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140B17330_1*)sub_0000000140B180E0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)96, pLocal6);
        void* pLocal8 = sub_0000000140B16EB0(pArg2);
        Object_140B17330_1* pLocal9 = *pLocal4;
        sub_0000000140B16B00(pLocal7, pLocal9, g_0000000145CF3886, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140B17C10(pArg1);
    }
    return &pLocal6->n18;
}
