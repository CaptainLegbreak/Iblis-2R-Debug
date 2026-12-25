// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409C1B60;
struct Object_1409C1B60_1;
struct Object_1409C1B60_1
{
    char _unk0x00[0x2F0];
};
struct Object_1409C1B60
{
    char _unk0x00[0x158];
};

void* sub_00000001409C4860(void*, void*);   // 0x00000001409C4860
void* sub_00000001409C5160(void*);   // 0x00000001409C5160
void* sub_00000001409C5310(void*);   // 0x00000001409C5310
void* sub_00000001409C6780(void*, void*, void*);   // 0x00000001409C6780

// 0x00000001409C1B60
void* sub_00000001409C1B60(void** pArg1, Object_1409C1B60* pArg2, Object_1409C1B60* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001409C5310(&pArg4), ++pArg2)
    {
        Object_1409C1B60_1 tLocal1;
        void* pLocal2 = sub_00000001409C6780(&pArg5, &tLocal1, pArg2);
        sub_00000001409C4860(sub_00000001409C5160(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
