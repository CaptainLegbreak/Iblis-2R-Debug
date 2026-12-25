// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140CBBAB0;
struct Object_140CBBAB0_1;
struct Object_140CBBAB0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140CBBAB0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145D2DCF4[];   // 0x0000000145D2DCF4
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140CB8E40(void*, void*, void*, void*);   // 0x0000000140CB8E40
void* sub_0000000140CB8FC0(void*, void*);   // 0x0000000140CB8FC0
void* sub_0000000140CBA9E0(void*);   // 0x0000000140CBA9E0
void* sub_0000000140CBD740(void*, void*);   // 0x0000000140CBD740
void* sub_0000000140CBE1F0(void*, void*);   // 0x0000000140CBE1F0
bool sub_0000000140CBE280(void*);   // 0x0000000140CBE280
void* sub_0000000140CBE600(void*, void*, void*);   // 0x0000000140CBE600
void* sub_0000000140CBE780(void*, void*);   // 0x0000000140CBE780
void* sub_0000000140CBE8A0(void*, void*);   // 0x0000000140CBE8A0
void sub_0000000140CBE900(void*);   // 0x0000000140CBE900
void* sub_0000000140CBEAA0(void*, void*);   // 0x0000000140CBEAA0

// 0x0000000140CBBAB0
void* sub_0000000140CBBAB0(Object_140CBBAB0* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_0000000140CBE8A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140CB8FC0(&nLocal3, sub_0000000140CBE1F0(pArg1, &nLocal2));
    sub_0000000140CBE900(pArg1);
    Object_140CBBAB0_1** pLocal4 = (Object_140CBBAB0_1**)sub_0000000140CBE780(pArg1, sub_0000000140CBD740(&nLocal1, *pArg2));
    Object_140CBBAB0_1** pLocal5 = (Object_140CBBAB0_1**)sub_0000000140CBE600(pArg1, pLocal4, pArg2);
    Object_140CBBAB0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140CBBAB0_1*)sub_0000000140CBEAA0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)24, pLocal6);
        void* pLocal8 = sub_0000000140CBA9E0(pArg2);
        Object_140CBBAB0_1* pLocal9 = *pLocal4;
        sub_0000000140CB8E40(pLocal7, pLocal9, g_0000000145D2DCF4, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000140CBE280(pArg1);
    }
    return &pLocal6->n10;
}
