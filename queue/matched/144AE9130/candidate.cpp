// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AE9130;
struct Object_144AE9130_1;
struct Object_144AE9130_1
{
    char _unk0x00[0x60];
    unsigned char nC0;                      // 0x60
};
struct Object_144AE9130
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000149091C90[];   // 0x0000000149091C90
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000144AE2C20(void*, void*, void*, void*);   // 0x0000000144AE2C20
void* sub_0000000144AE30C0(void*, void*);   // 0x0000000144AE30C0
void* sub_0000000144AE9B00(void*, void*);   // 0x0000000144AE9B00
void* sub_0000000144AEAA80(void*, void*);   // 0x0000000144AEAA80
bool sub_0000000144AEAB40(void*);   // 0x0000000144AEAB40
void* sub_0000000144AEB1A0(void*, void*, void*);   // 0x0000000144AEB1A0
void* sub_0000000144AEB470(void*, void*);   // 0x0000000144AEB470
void* sub_0000000144AEB710(void*, void*);   // 0x0000000144AEB710
void sub_0000000144AEB7F0(void*);   // 0x0000000144AEB7F0
void* sub_0000000144AEBA30(void*, void*);   // 0x0000000144AEBA30

// 0x0000000144AE9130
void* sub_0000000144AE9130(Object_144AE9130* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000144AEB710(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000144AE30C0(&nLocal3, sub_0000000144AEAA80(pArg1, &nLocal2));
    sub_0000000144AEB7F0(pArg1);
    Object_144AE9130_1** pLocal4 = (Object_144AE9130_1**)sub_0000000144AEB470(pArg1, sub_0000000144AE9B00(&nLocal1, pArg2));
    Object_144AE9130_1** pLocal5 = (Object_144AE9130_1**)sub_0000000144AEB1A0(pArg1, pLocal4, pArg2);
    Object_144AE9130_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_144AE9130_1*)sub_0000000144AEBA30(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)216, pLocal6);
        sub_0000000144AE2C20(pLocal7, *pLocal4, g_0000000149091C90, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000144AEAB40(pArg1);
    }
    return &pLocal6->nC0;
}
