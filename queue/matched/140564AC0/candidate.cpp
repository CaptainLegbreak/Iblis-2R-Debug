// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140564AC0;
struct Object_140564AC0_1;
struct Object_140564AC0_1
{
    char _unk0x00[0x18];
    unsigned char nC0;                      // 0x18
};
struct Object_140564AC0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_0000000145C300E0[];   // 0x0000000145C300E0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001405632E0(void*, void*, void*, void*);   // 0x00000001405632E0
void* sub_0000000140563410(void*, void*);   // 0x0000000140563410
void* sub_0000000140564FB0(void*, void*);   // 0x0000000140564FB0
void* sub_0000000140565130(void*, void*);   // 0x0000000140565130
bool sub_00000001405651F0(void*);   // 0x00000001405651F0
void* sub_0000000140565860(void*, void*, void*);   // 0x0000000140565860
void* sub_0000000140565A70(void*, void*);   // 0x0000000140565A70
void* sub_0000000140565B90(void*, void*);   // 0x0000000140565B90
void sub_0000000140565BF0(void*);   // 0x0000000140565BF0
void* sub_0000000140565DF0(void*, void*);   // 0x0000000140565DF0

// 0x0000000140564AC0
void* sub_0000000140564AC0(Object_140564AC0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140565B90(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000140563410(&nLocal3, sub_0000000140565130(pArg1, &nLocal2));
    sub_0000000140565BF0(pArg1);
    Object_140564AC0_1** pLocal4 = (Object_140564AC0_1**)sub_0000000140565A70(pArg1, sub_0000000140564FB0(&nLocal1, pArg2));
    Object_140564AC0_1** pLocal5 = (Object_140564AC0_1**)sub_0000000140565860(pArg1, pLocal4, pArg2);
    Object_140564AC0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_140564AC0_1*)sub_0000000140565DF0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)56, pLocal6);
        sub_00000001405632E0(pLocal7, *pLocal4, g_0000000145C300E0, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001405651F0(pArg1);
    }
    return &pLocal6->nC0;
}
