// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410140A0;
struct Object_1410140A0
{
    char _unk0x00[0x8];
};

void* sub_000000014101A260(void*, void*);   // 0x000000014101A260
void* sub_000000014101A290(void*);   // 0x000000014101A290

// 0x00000001410140A0
void* sub_00000001410140A0(void* pArg1, Object_1410140A0* pArg2, void* pArg3)
{
    void* pLocal1;
    void* pLocal2;
    Object_1410140A0* pLocal3 = pArg3 ? (Object_1410140A0*)sub_000000014101A260(&pLocal2, pArg3) : (Object_1410140A0*)sub_000000014101A290(&pLocal1);
    *pArg2 = *pLocal3;
    return pArg2;
}
