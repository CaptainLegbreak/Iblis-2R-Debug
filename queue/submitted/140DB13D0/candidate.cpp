// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140DB13D0;
struct Object_140DB13D0_1;
struct Object_140DB13D0_2;
struct Object_140DB13D0_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};
struct Object_140DB13D0_1
{
    void* _unk0x00[5];
};
struct Object_140DB13D0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
};

unsigned long long sub_0000000143794CB0();   // 0x0000000143794CB0
int sub_0000000143794FC0();   // 0x0000000143794FC0
void* bcToDateTime(void*, void*, int);   // 0x0000000143798610
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140DB13D0
void* sub_0000000140DB13D0(Object_140DB13D0_2* pArg1)
{
    void* pLocal1 = (void*)sub_0000000143794CB0();
    int nLocal2 = sub_0000000143794FC0();
    void* pLocal3 = pLocal1;
    Object_140DB13D0 tLocal4;
    Object_140DB13D0_1 tLocal5;
    tLocal4 = *(Object_140DB13D0*)bcToDateTime(&tLocal5, pLocal3, nLocal2);
    pArg1->n00 = tLocal4.n1C + 1;
    pArg1->n04 = tLocal4.n14 + 1;
    pArg1->n08 = tLocal4.n10;
    pArg1->n0C = tLocal4.n18 + 0x76C;
    return pArg1;
}
