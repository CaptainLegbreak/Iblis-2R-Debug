// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360D640;
struct Object_14360D640_1;
struct Object_14360D640_2;
struct Object_14360D640_3;
struct Object_14360D640_4;
struct Object_14360D640_5;
struct Object_14360D640_5
{
    char _unk0x00[0x8];
};
struct Object_14360D640_4
{
    Object_14360D640_5 t00;                 // 0x00
};
struct Object_14360D640_3
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
};
struct Object_14360D640_2
{
    Object_14360D640_5 t00;                 // 0x00
    Object_14360D640_3* p08;                // 0x08
};
struct Object_14360D640_1
{
    Object_14360D640* p00;                  // 0x00
    void** p08;                             // 0x08
    void** p10;                             // 0x10
    Object_14360D640_4* p18;                // 0x18
};
struct Object_14360D640
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

bool sub_0000000143602ED0(void*);   // 0x0000000143602ED0
void* sub_0000000143611020(void*);   // 0x0000000143611020
void* sub_0000000143611080(void*);   // 0x0000000143611080

// 0x000000014360D640
bool sub_000000014360D640(Object_14360D640_1* pArg1)
{
    void* pLocal1 = &pArg1->p00->n48;
    Object_14360D640_2* pLocal2 = (Object_14360D640_2*)sub_0000000143611020(pLocal1);
    for (Object_14360D640_2* pLocal3 = (Object_14360D640_2*)sub_0000000143611080(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14360D640_2* pLocal4 = pLocal2;
        Object_14360D640_3* pLocal5 = pLocal4->p08;
        if (!sub_0000000143602ED0(pLocal5->p00))
            continue;
        Object_14360D640_3* pLocal6 = pLocal5;
        if (pLocal6->n30 == 1)
            continue;
        *pArg1->p08 = pLocal6->p18;
        *pArg1->p10 = pLocal6->p20;
        pArg1->p18->t00 = pLocal4->t00;
        pLocal6->n30 = 1;
        if (!*pArg1->p08)
            continue;
        return true;
    }
    return false;
}
