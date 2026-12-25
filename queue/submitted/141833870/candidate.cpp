// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141833870;
struct Object_141833870_1;
struct Object_141833870_2;
struct Object_141833870_3;
struct Object_141833870_4;
struct Object_141833870_4
{
    char _unk0x00[0x90];
    short n90;                              // 0x90
};
struct Object_141833870_3
{
    int n00;                                // 0x00
    short n04;                              // 0x04
    short n06;                              // 0x06
};
struct Object_141833870_2
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};
struct Object_141833870_1
{
    Object_141833870* p00;                  // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    void* p28;                              // 0x28
};
struct Object_141833870
{
    char _unk0x00[0x504];
    short n504;                             // 0x504
    char _unk0x506[0x122];
    unsigned char n628;                     // 0x628
};

void* sub_00000001418250F0(void*, int);   // 0x00000001418250F0
void* sub_000000014182F700(void*, int);   // 0x000000014182F700
void sub_0000000141833410(void*, void*);   // 0x0000000141833410
bool sub_0000000141838150(void*, void*);   // 0x0000000141838150

// 0x0000000141833870
void sub_0000000141833870(Object_141833870_1* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->p00->n628;
    Object_141833870_2* pLocal2 = (Object_141833870_2*)sub_000000014182F700(pLocal1, nArg2);
    if (!sub_0000000141838150(&pArg1->n08, &pLocal2->n80))
        return;
    Object_141833870_3 tLocal3;
    tLocal3.n06 = pArg1->p00->n504;
    tLocal3.n00 = nArg2;
    void* pLocal4 = &pArg1->p00->n628;
    tLocal3.n04 = ((Object_141833870_4*)sub_00000001418250F0(pLocal4, nArg2))->n90;
    void* pLocal5 = pArg1->p28;
    sub_0000000141833410(pLocal5, &tLocal3);
}
