// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D89820;
struct Object_142D89820_1;
struct Object_142D89820_2;
struct Object_142D89820_3;
struct Object_142D89820_4;
struct sub_000000014052EE20_Arg;
struct sub_000000014052EE20_Arg
{
    sub_000000014052EE20_Arg(void*);   // 0x000000014052EE20
    sub_000000014052EE20_Arg(const sub_000000014052EE20_Arg&);
    char _unk0x00[0xB8];
};
struct Object_142D89820_4
{
    void* _unk0x00[3];
};
struct Object_142D89820_3
{
    void* _unk0x00[3];
};
struct Object_142D89820_2
{
    Object_142D89820_1* p00;                // 0x00
};
struct Object_142D89820_1
{
    Object_142D89820_1* p00;                // 0x00
    unsigned char n08;                      // 0x08
};
struct Object_142D89820
{
    long long n00;                          // 0x00
    void** p08;                             // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140F7EAB0(void*);   // 0x0000000140F7EAB0
void* sub_000000014106DA60(void*, sub_000000014052EE20_Arg);   // 0x000000014106DA60
// iblis: differs the caller makes a copy of the object: it is passed by value
void* sub_00000001410754A0(void*, void*);   // 0x00000001410754A0
void* sub_0000000142D818A0(void*, void*, void*, void*);   // 0x0000000142D818A0
void* sub_0000000142D823D0(void*, void*);   // 0x0000000142D823D0
void* sub_0000000142D82A50(void*, void*, void*);   // 0x0000000142D82A50
void* sub_0000000142D8A410(void*);   // 0x0000000142D8A410
void* sub_0000000142D8A520(void*);   // 0x0000000142D8A520
void* sub_0000000142D8CFA0(void*, void*, void*, void*);   // 0x0000000142D8CFA0
void* sub_0000000142D92D00(void*, int);   // 0x0000000142D92D00
void* sub_0000000142D94CC0(void*, void*);   // 0x0000000142D94CC0
bool sub_0000000142D95580(void*);   // 0x0000000142D95580
void* sub_0000000142D965A0(void*, void*, void*);   // 0x0000000142D965A0
void* sub_0000000142D967B0(void*, void*);   // 0x0000000142D967B0
void sub_0000000142D97000(void*);   // 0x0000000142D97000
void* sub_0000000142D99070(void*, void*);   // 0x0000000142D99070
float sub_0000000142D99E10(void*, void*);   // 0x0000000142D99E10

// 0x0000000142D89820
void* sub_0000000142D89820(Object_142D89820* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    unsigned char nLocal1;
    sub_00000001410754A0(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000142D823D0(&nLocal3, sub_0000000142D94CC0(pArg1, &nLocal2));
    sub_0000000142D97000(pArg1);
    Object_142D89820_1* pLocal4 = (Object_142D89820_1*)sub_0000000142D99070(&nLocal3, (void*)1);
    void* pLocal5 = sub_0000000140335550((void*)296, pLocal4);
    void* pLocal6 = sub_0000000142D8A410(pArg4);
    void* pLocal7 = sub_0000000140F7EAB0(pArg3);
    sub_0000000142D818A0(pLocal5, nullptr, pLocal7, pLocal6);
    void* pLocal8 = sub_0000000142D967B0(pArg1, sub_000000014106DA60(&nLocal1, sub_000000014052EE20_Arg(sub_0000000142D8A520(&pLocal4->n08))));
    Object_142D89820_2* pLocal9 = (Object_142D89820_2*)sub_0000000142D965A0(pArg1, pLocal8, sub_0000000142D8A520(&pLocal4->n08));
    Object_142D89820_1* pLocal10 = pLocal9->p00;
    if (pLocal10 && 0 != 1)
    {
        sub_0000000142D92D00(pLocal4, 0);
        sub_0000000142D99E10(&nLocal3, pLocal4);
        unsigned char nLocal11 = 0;
        Object_142D89820_3 tLocal12;
        sub_0000000142D82A50(pArg2, sub_0000000142D8CFA0(&tLocal12, pLocal10, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal11);
        return pArg2;
    }
    pLocal4->p00 = pLocal10;
    pLocal9->p00 = pLocal4;
    ++pArg1->n10;
    if (sub_0000000142D95580(pArg1))
        pLocal8 = sub_0000000142D967B0(pArg1, sub_000000014106DA60(&nLocal1, sub_000000014052EE20_Arg(sub_0000000142D8A520(&pLocal4->n08))));
    unsigned char nLocal13 = 1;
    Object_142D89820_4 tLocal14;
    sub_0000000142D82A50(pArg2, sub_0000000142D8CFA0(&tLocal14, pLocal4, pLocal8, &pArg1->p08[pArg1->n00]), &nLocal13);
    return pArg2;
}
