// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA58A0;
struct Object_144AA58A0_1;
struct Object_144AA58A0_1
{
    char _unk0x00[0x28];
    unsigned char nC0;                      // 0x28
};
struct Object_144AA58A0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149074ADF[];   // 0x0000000149074ADF
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144AA4F50(void*, void*, void*, void*);   // 0x0000000144AA4F50
void* sub_0000000144AA5000(void*, void*);   // 0x0000000144AA5000
void* sub_0000000144A42290(void*, void*);   // 0x0000000144A42290
void* sub_0000000144AA5C90(void*, void*);   // 0x0000000144AA5C90
bool sub_0000000144AA5CC0(void*);   // 0x0000000144AA5CC0
void* sub_0000000144AA5E50(void*, void*, void*);   // 0x0000000144AA5E50
void* sub_0000000144AA5F10(void*, void*);   // 0x0000000144AA5F10
void* sub_0000000144A42E20(void*, void*);   // 0x0000000144A42E20
void sub_0000000144AA5FA0(void*);   // 0x0000000144AA5FA0
void* sub_0000000144AA6040(void*, void*);   // 0x0000000144AA6040

// 0x0000000144AA58A0
void* sub_0000000144AA58A0(Object_144AA58A0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000144A42E20(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144AA5000(&nLocal3, sub_0000000144AA5C90(pArg1, &nLocal2));
    sub_0000000144AA5FA0(pArg1);
    Object_144AA58A0_1** pLocal4 = (Object_144AA58A0_1**)sub_0000000144AA5F10(pArg1, sub_0000000144A42290(&nLocal1, pArg2));
    Object_144AA58A0_1** pLocal5 = (Object_144AA58A0_1**)sub_0000000144AA5E50(pArg1, pLocal4, pArg2);
    Object_144AA58A0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_144AA58A0_1*)sub_0000000144AA6040(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)64, pLocal6);
        sub_0000000144AA4F50(pLocal7, *pLocal4, g_0000000149074ADF, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000144AA5CC0(pArg1);
    }
    return &pLocal6->nC0;
}
