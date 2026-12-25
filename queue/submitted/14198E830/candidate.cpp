// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14198E830;
struct Object_14198E830_1;
struct Object_14198E830_1
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};
struct Object_14198E830
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_000000014600CAA1[];   // 0x000000014600CAA1
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140E6F3E0(void*, void*);   // 0x0000000140E6F3E0
void* sub_0000000140E6FA80(void*, void*);   // 0x0000000140E6FA80
void* sub_0000000141988270(void*, void*, void*, void*);   // 0x0000000141988270
void* sub_0000000141988540(void*, void*);   // 0x0000000141988540
void* sub_0000000141991160(void*, void*);   // 0x0000000141991160
bool sub_0000000141991200(void*);   // 0x0000000141991200
void* sub_0000000141991830(void*, void*, void*);   // 0x0000000141991830
void* sub_00000001419919B0(void*, void*);   // 0x00000001419919B0
void sub_0000000141992040(void*);   // 0x0000000141992040
void* sub_0000000141992790(void*, void*);   // 0x0000000141992790

// 0x000000014198E830
void* sub_000000014198E830(Object_14198E830* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140E6FA80(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000141988540(&nLocal3, sub_0000000141991160(pArg1, &nLocal2));
    sub_0000000141992040(pArg1);
    Object_14198E830_1** pLocal4 = (Object_14198E830_1**)sub_00000001419919B0(pArg1, sub_0000000140E6F3E0(&nLocal1, pArg2));
    Object_14198E830_1** pLocal5 = (Object_14198E830_1**)sub_0000000141991830(pArg1, pLocal4, pArg2);
    Object_14198E830_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_14198E830_1*)sub_0000000141992790(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)152, pLocal6);
        sub_0000000141988270(pLocal7, *pLocal4, g_000000014600CAA1, pArg2);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000141991200(pArg1);
    }
    return &pLocal6->n90;
}
