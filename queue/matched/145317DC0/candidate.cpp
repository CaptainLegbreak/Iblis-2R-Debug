// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145317DC0;
struct Object_145317DC0_1;
struct Object_145317DC0_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_145317DC0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

extern char g_00000001493CD4A0[];   // 0x00000001493CD4A0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000145258630(void*, void*);   // 0x0000000145258630
void* sub_0000000145262210(void*, void*);   // 0x0000000145262210
void* sub_00000001453168F0(void*, void*, void*, void*);   // 0x00000001453168F0
void* sub_0000000145316A80(void*, void*);   // 0x0000000145316A80
void* sub_0000000145316D60(void*);   // 0x0000000145316D60
void* sub_0000000145319B20(void*, void*);   // 0x0000000145319B20
bool sub_0000000145319BE0(void*);   // 0x0000000145319BE0
void* sub_000000014531A0F0(void*, void*, void*);   // 0x000000014531A0F0
void* sub_000000014531A300(void*, void*);   // 0x000000014531A300
void sub_000000014531A460(void*);   // 0x000000014531A460
void* sub_000000014531A6C0(void*, void*);   // 0x000000014531A6C0

// 0x0000000145317DC0
void* sub_0000000145317DC0(Object_145317DC0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000145262210(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000145316A80(&nLocal3, sub_0000000145319B20(pArg1, &nLocal2));
    sub_000000014531A460(pArg1);
    Object_145317DC0_1** pLocal4 = (Object_145317DC0_1**)sub_000000014531A300(pArg1, sub_0000000145258630(&nLocal1, pArg2));
    Object_145317DC0_1** pLocal5 = (Object_145317DC0_1**)sub_000000014531A0F0(pArg1, pLocal4, pArg2);
    Object_145317DC0_1* pLocal6 = *pLocal5;
    if (!pLocal6)
    {
        pLocal6 = (Object_145317DC0_1*)sub_000000014531A6C0(&nLocal3, (void*)1);
        void* pLocal7 = sub_0000000140335550((void*)152, pLocal6);
        void* pLocal8 = sub_0000000145316D60(pArg2);
        Object_145317DC0_1* pLocal9 = *pLocal4;
        sub_00000001453168F0(pLocal7, pLocal9, g_00000001493CD4A0, pLocal8);
        *pLocal4 = pLocal6;
        ++pArg1->n10;
        sub_0000000145319BE0(pArg1);
    }
    return &pLocal6->n40;
}
