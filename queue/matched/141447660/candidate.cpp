// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141447660;
struct Object_141450CF0_1;
struct Object_141447660
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x10F];
};

bool sub_000000014119CCF0(void*, void*);   // 0x000000014119CCF0
void* sub_0000000141450980(void*);   // 0x0000000141450980
void* sub_0000000141450CF0(Object_141450CF0_1*);   // 0x0000000141450CF0

// 0x0000000141447660
void* sub_0000000141447660(Object_141450CF0_1* pArg1, void* pArg2)
{
    Object_141450CF0_1* pLocal1 = pArg1;
    Object_141447660* pLocal2 = (Object_141447660*)sub_0000000141450980(pLocal1);
    for (Object_141447660* pLocal3 = (Object_141447660*)sub_0000000141450CF0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_141447660* pLocal4 = pLocal2;
        if (sub_000000014119CCF0(pArg2, &pLocal4->n00))
            return pLocal4;
    }
    return nullptr;
}
