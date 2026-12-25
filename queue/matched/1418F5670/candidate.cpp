// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418F5670;
struct Object_1418F5670_1;
struct Object_1418F5670_2;
struct Object_1418F5670_2
{
    char _unk0x00[0x28];
    Object_1418F5670* p28;                  // 0x28
};
struct Object_1418F5670_1
{
    char _unk0x00[0x8];
    Object_1418F5670* p08;                  // 0x08
};
struct Object_1418F5670
{
    char _unk0x00[0x20];
    Object_1418F5670* p20;                  // 0x20
    Object_1418F5670_2* p28;                // 0x28
};

void sub_0000000141901C00(void*);   // 0x0000000141901C00

// 0x00000001418F5670
void sub_00000001418F5670(Object_1418F5670_1* pArg1)
{
    Object_1418F5670* pLocal1 = pArg1->p08;
    while (pLocal1)
    {
        Object_1418F5670* pLocal2 = pLocal1->p20;
        if (pLocal1->p28 && pLocal1->p28->p28 == pLocal1)
            pLocal1->p28->p28 = nullptr;
        sub_0000000141901C00(pLocal1);
        pLocal1 = pLocal2;
        if (pLocal1 == pArg1->p08)
            break;
    }
    pArg1->p08 = nullptr;
}
