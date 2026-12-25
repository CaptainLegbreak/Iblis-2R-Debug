// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451A82D0;
struct Object_1451A82D0_1;
struct Object_1451AA7B0_1;
struct Object_1451A82D0_1
{
    void* _unk0x00[3];
};
struct Object_1451A82D0
{
    char _unk0x00[0x10];
};

void* sub_00000001451A95F0(void*, void*);   // 0x00000001451A95F0
float sub_00000001451A9A50(void*);   // 0x00000001451A9A50
bool sub_00000001451AA7B0(Object_1451AA7B0_1*, void*);   // 0x00000001451AA7B0

// 0x00000001451A82D0
void* sub_00000001451A82D0(Object_1451A82D0* pArg1, Object_1451A82D0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_1451A82D0_1 tLocal1;
        void* pLocal2;
        Object_1451A82D0_1* pLocal3;
        if ((pLocal2 = (pLocal3 = &tLocal1, sub_00000001451A95F0(pLocal3, pArg1)), sub_00000001451AA7B0((Object_1451AA7B0_1*)pArg3, pLocal2)))
            break;
    }
    Object_1451A82D0* pLocal4 = pArg1;
    sub_00000001451A9A50(pArg3);
    return pLocal4;
}
