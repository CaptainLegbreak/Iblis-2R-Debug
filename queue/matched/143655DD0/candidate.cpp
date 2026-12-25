// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143655DD0;
struct Object_143655DD0_1;
struct Object_143655DD0_2;
struct Object_143655DD0_3;
struct Object_143655DD0_4;
struct Object_143655DD0_4
{
    void* _unk0x00[2];
};
struct Object_143655DD0_3
{
    void* _unk0x00[2];
};
struct Object_143655DD0_2
{
    void* _unk0x00[2];
};
struct Object_143655DD0_1
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    int n40;                                // 0x40
    char _unk0x44[0x4];
    int n48;                                // 0x48
};
struct Object_143655DD0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
};

void* sub_000000014362D680(void*, void*);   // 0x000000014362D680
int sub_0000000143653BA0(void*);   // 0x0000000143653BA0
void sub_0000000143655F00(void*, void*);   // 0x0000000143655F00
int sub_0000000143656130(void*, void*);   // 0x0000000143656130
void sub_0000000143656840(void*, void*);   // 0x0000000143656840
void sub_000000014365A5D0(void*);   // 0x000000014365A5D0

// 0x0000000143655DD0
void sub_0000000143655DD0(Object_143655DD0* pArg1, Object_143655DD0_2* pArg2, int nArg3, Object_143655DD0_1* pArg4)
{
    sub_000000014365A5D0(&pArg1->n10);
    sub_000000014365A5D0(&pArg1->n28);
    sub_000000014365A5D0(&pArg1->n40);
    pArg4->n40 = nArg3;
    Object_143655DD0_2 tLocal1;
    tLocal1 = *pArg2;
    sub_0000000143655F00(pArg1, &tLocal1);
    int nLocal2 = sub_0000000143656130(pArg1, pArg4);
    sub_0000000143656840(pArg1, pArg4);
    pArg4->n38 = nArg3 - nLocal2;
    Object_143655DD0_3 tLocal3;
    Object_143655DD0_3* pLocal4 = &tLocal3;
    Object_143655DD0_4 tLocal5;
    tLocal5 = *(Object_143655DD0_4*)sub_000000014362D680(pLocal4, &pArg1->n10);
    pArg4->n48 = sub_0000000143653BA0(&tLocal5);
}
