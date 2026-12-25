// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B6530;
struct Object_1434B6640;
struct Object_1434B6640_1;
struct Object_1434B6640_2;
struct Object_1434B6640_2
{
    char _unk0x00[0x8];
    Object_1434B6640* p08;                  // 0x08
};
struct Object_1434B6640_1
{
    char _unk0x00[0x81];
    unsigned char n81;                      // 0x81
    unsigned char n82;                      // 0x82
};
struct Object_1434B6640
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1434B6530* p10;                  // 0x10
    Object_1434B6640_2* p18;                // 0x18
    char _unk0x20[0x61];
    unsigned char n81;                      // 0x81
    unsigned char n82;                      // 0x82
};
struct Object_1434B6530
{
    char _unk0x00[0x8];
    Object_1434B6640* p08;                  // 0x08
};

void* sub_000000014349D5F0(void*, int);   // 0x000000014349D5F0
void* sub_00000001434B6530(Object_1434B6530*);   // 0x00000001434B6530

// 0x00000001434B6640
void* sub_00000001434B6640(Object_1434B6640* pArg1)
{
    if (pArg1->n00 == 2)
    {
        Object_1434B6640_1* pLocal1 = (Object_1434B6640_1*)sub_00000001434B6530(pArg1->p10);
        if (pLocal1)
        {
            pLocal1->n81 = pArg1->n81;
            pLocal1->n82 = pArg1->n82;
        }
        Object_1434B6640* pLocal2 = pArg1;
        void* pLocal3;
        if (pLocal2)
            pLocal3 = sub_000000014349D5F0(pLocal2, 1);
        else
            pLocal3 = nullptr;
        return pLocal1;
    }
    if (pArg1->p10)
    {
        pArg1->p10 = (Object_1434B6530*)sub_00000001434B6640((Object_1434B6640*)pArg1->p10);
        pArg1->p10->p08 = pArg1;
    }
    if (pArg1->p18)
    {
        pArg1->p18 = (Object_1434B6640_2*)sub_00000001434B6640((Object_1434B6640*)pArg1->p18);
        pArg1->p18->p08 = pArg1;
    }
    return pArg1;
}
