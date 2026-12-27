// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14199F1F0;
struct Object_14199F1F0_1;
struct Object_14199F1F0_2;
struct Object_14199F1F0_3;
struct Object_14199F1F0_3
{
    void* _unk0x00[5];
};
struct Object_14199F1F0_2
{
    char _unk0x00[0x28];
};
struct Object_14199F1F0_1
{
    void* p00;                              // 0x00
};
struct Object_14199F1F0
{
    char _unk0x00;
};

void* bcFromSeconds(void*);   // 0x000000014057FE30
void* sub_00000001419A0DB0(void*, void*);   // 0x00000001419A0DB0
int sub_00000001419A5830(void*, void*);   // 0x00000001419A5830
// iblis: differs the types here are placeholders, and the code is the same
void* bcToDateTime(void*, void*, int);   // 0x0000000143798610
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014199F1F0
void* sub_000000014199F1F0(Object_14199F1F0_2* pArg1, void* pArg2)
{
    Object_14199F1F0 tLocal1 = {};
    void* pLocal2 = bcFromSeconds(pArg2);
    Object_14199F1F0_1 tLocal3 = {};
    void* pLocal4 = sub_00000001419A0DB0(tLocal3.p00, pLocal2);
    int nLocal5 = sub_00000001419A5830(&tLocal1, pArg2);
    void* pLocal6 = pLocal4;
    Object_14199F1F0_2 tLocal7;
    Object_14199F1F0_3 tLocal8;
    tLocal7 = *(Object_14199F1F0_2*)bcToDateTime(&tLocal8, pLocal6, nLocal5);
    *pArg1 = tLocal7;
    return pArg1;
}
