// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415FA070;
struct Object_1415FA070_1;
struct Object_1415FA070_1
{
    char _unk0x00[0xC];
    unsigned char n0C;                      // 0x0C
};
struct Object_1415FA070
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145FA8353[];   // 0x0000000145FA8353
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001415C0BC0(void*);   // 0x00000001415C0BC0
void* sub_00000001415C48B0(void*, void*);   // 0x00000001415C48B0
void* sub_00000001415C4E40(void*, void*);   // 0x00000001415C4E40
void* sub_00000001415F90A0(void*, void*, void*, void*);   // 0x00000001415F90A0
void* sub_00000001415F9160(void*, void*);   // 0x00000001415F9160
void* sub_00000001415FA8E0(void*, void*);   // 0x00000001415FA8E0
bool sub_00000001415FA910(void*);   // 0x00000001415FA910
void* sub_00000001415FAB50(void*, void*, void*);   // 0x00000001415FAB50
void* sub_00000001415FAC10(void*, void*);   // 0x00000001415FAC10
void sub_00000001415FAE80(void*);   // 0x00000001415FAE80
void* sub_00000001415FB010(void*, void*);   // 0x00000001415FB010

// 0x00000001415FA070
void* sub_00000001415FA070(Object_1415FA070* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001415C4E40(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001415F9160(&nLocal3, sub_00000001415FA8E0(pArg1, &nLocal2));
    sub_00000001415FAE80(pArg1);
    Object_1415FA070_1** pLocal4 = (Object_1415FA070_1**)sub_00000001415FAC10(pArg1, sub_00000001415C48B0(&nLocal1, pArg2));
    Object_1415FA070_1** pLocal5 = (Object_1415FA070_1**)sub_00000001415FAB50(pArg1, pLocal4, pArg2);
    Object_1415FA070_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1415FA070_1*)sub_00000001415FB010(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)32, pLocal6);
        void* pLocal8 = sub_00000001415C0BC0(pArg2);
        Object_1415FA070_1* pLocal9 = *pLocal4;
        sub_00000001415F90A0(pLocal7, pLocal9, g_0000000145FA8353, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001415FA910(pArg1);
    }
    return &pLocal6->n0C;
}
