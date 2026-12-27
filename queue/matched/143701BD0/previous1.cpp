// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143701BD0;
struct Object_143701BD0_1;
struct Object_143701BD0_1
{
    short n00;                              // 0x00
    short n02;                              // 0x02
    short n04;                              // 0x04
    short n06;                              // 0x06
    short n08;                              // 0x08
    short n0A;                              // 0x0A
    short n0C;                              // 0x0C
    short n0E;                              // 0x0E
};
struct Object_143701BD0
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    char _unk0x06[0x2];
    short n08;                              // 0x08
    char _unk0x0A[0x2];
    short n0C;                              // 0x0C
    char _unk0x0E[0x2];
    int n10;                                // 0x10
    int n14;                                // 0x14
    short n18;                              // 0x18
};

void* sub_0000000143701500(void*);   // 0x0000000143701500
void* sub_0000000143701560(void*);   // 0x0000000143701560

// 0x0000000143701BD0
void sub_0000000143701BD0(Object_143701BD0_1* pArg1, long long nArg2)
{
    long long nLocal1 = (long long)sub_0000000143701560(nullptr);
    long long nLocal2 = nArg2;
    nArg2 = nLocal2 + nLocal1;
    Object_143701BD0* pLocal3 = (Object_143701BD0*)sub_0000000143701500(&nArg2);
    pArg1->n00 = (short)(pLocal3->n14 + 0x76C);
    pArg1->n02 = (short)(pLocal3->n10 + 1);
    pArg1->n04 = pLocal3->n18;
    pArg1->n06 = pLocal3->n0C;
    pArg1->n08 = pLocal3->n08;
    pArg1->n0A = pLocal3->n04;
    pArg1->n0C = (short)pLocal3->n00;
    pArg1->n0E = (short)(pLocal3->n00 * 1000);
}
