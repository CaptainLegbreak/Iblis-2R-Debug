// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141572840;
struct Object_141572840
{
    char _unk0x00[0xD0];
};

void* sub_0000000141575330(void*, void*);   // 0x0000000141575330
void sub_0000000141575D90(void*);   // 0x0000000141575D90
bool sub_0000000141576670(void*, void*);   // 0x0000000141576670
bool sub_0000000141576790(void*, void*);   // 0x0000000141576790
void* sub_0000000141576C10(void*);   // 0x0000000141576C10
void* sub_0000000141576D20(void*);   // 0x0000000141576D20

// 0x0000000141572840
void* sub_0000000141572840(void** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    for (; sub_0000000141576790(&pArg2, &pArg3); sub_0000000141576D20(&pArg2))
    {
        void* pLocal1 = sub_0000000141576C10(&pArg2);
        Object_141572840 tLocal2;
        sub_0000000141575330(&tLocal2, pArg4);
        bool bLocal3 = sub_0000000141576670(pLocal1, &tLocal2);
        sub_0000000141575D90(&tLocal2);
        if (bLocal3)
            break;
    }
    *pArg1 = pArg2;
    return pArg1;
}
