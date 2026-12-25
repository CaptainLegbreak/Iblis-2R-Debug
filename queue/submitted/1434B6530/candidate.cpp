// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B6530;
struct Object_1434B6530_1;
struct Object_1434B6530_2;
struct Object_1434B6530_2
{
    char _unk0x00[0x8];
    Object_1434B6530* p08;                  // 0x08
};
struct Object_1434B6530_1
{
    char _unk0x00[0x8];
    Object_1434B6530* p08;                  // 0x08
};
struct Object_1434B6530
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1434B6530_1* p10;                // 0x10
    Object_1434B6530_2* p18;                // 0x18
};

void* sub_00000001433D7BB0(void*);   // 0x00000001433D7BB0
void* sub_00000001434B6100(void*, void*);   // 0x00000001434B6100

// 0x00000001434B6530
void* sub_00000001434B6530(Object_1434B6530* pArg1)
{
    Object_1434B6530* pLocal1;
    if (pArg1->n00 == 2)
        pLocal1 = (Object_1434B6530*)sub_00000001434B6530((Object_1434B6530*)pArg1->p10);
    else if (pArg1->n00 == 1)
        pLocal1 = pArg1;
    else
    {
        void* pLocal2 = sub_00000001433D7BB0((void*)160);
        pLocal1 = pLocal2 ? (Object_1434B6530*)sub_00000001434B6100(pLocal2, pArg1) : nullptr;
        if (pLocal1)
        {
            if (pArg1->p10)
            {
                pLocal1->p10 = (Object_1434B6530_1*)sub_00000001434B6530((Object_1434B6530*)pArg1->p10);
                pLocal1->p10->p08 = pLocal1;
            }
            if (pArg1->p18)
            {
                pLocal1->p18 = (Object_1434B6530_2*)sub_00000001434B6530((Object_1434B6530*)pArg1->p18);
                pLocal1->p18->p08 = pLocal1;
            }
        }
    }
    return pLocal1;
}
