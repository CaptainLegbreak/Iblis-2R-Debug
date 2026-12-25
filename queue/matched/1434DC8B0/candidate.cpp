// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DC8B0;
struct Object_1434DC8B0_1;
struct Object_1434DC8B0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1434DC8B0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001482071F5[];   // 0x00000001482071F5
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403D2500(void*);   // 0x00000001403D2500
void* sub_00000001434D4950(void*, void*, void*, void*);   // 0x00000001434D4950
void* sub_00000001434D4A90(void*, void*);   // 0x00000001434D4A90
void* sub_00000001434DEB80(void*, void*);   // 0x00000001434DEB80
void* sub_00000001434E19B0(void*, void*);   // 0x00000001434E19B0
bool sub_00000001434E1C80(void*);   // 0x00000001434E1C80
void* sub_00000001434E2FD0(void*, void*, void*);   // 0x00000001434E2FD0
void* sub_00000001434E3270(void*, void*);   // 0x00000001434E3270
void* sub_00000001434E3790(void*, void*);   // 0x00000001434E3790
void sub_00000001434E3AD0(void*);   // 0x00000001434E3AD0
void* sub_00000001434E49E0(void*, void*);   // 0x00000001434E49E0

// 0x00000001434DC8B0
void* sub_00000001434DC8B0(Object_1434DC8B0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001434E3790(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_00000001434D4A90(&nLocal3, sub_00000001434E19B0(pArg1, &nLocal2));
    sub_00000001434E3AD0(pArg1);
    Object_1434DC8B0_1** pLocal4 = (Object_1434DC8B0_1**)sub_00000001434E3270(pArg1, sub_00000001434DEB80(&nLocal1, pArg2));
    Object_1434DC8B0_1** pLocal5 = (Object_1434DC8B0_1**)sub_00000001434E2FD0(pArg1, pLocal4, pArg2);
    Object_1434DC8B0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_1434DC8B0_1*)sub_00000001434E49E0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)88, pLocal6);
        sub_00000001434D4950(pLocal7, *pLocal4, g_00000001482071F5, sub_00000001403D2500(pArg2));
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_00000001434E1C80(pArg1);
    }
    return &pLocal6->n40;
}
