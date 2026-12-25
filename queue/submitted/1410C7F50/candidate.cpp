// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410C7F50;
struct Object_1410C7F50_1;
struct Object_1410C7F50_1
{
    void* _unk0x00[4];
};
struct Object_1410C7F50
{
    void* _unk0x00[4];
};

void* sub_0000000141103820(void*, void*);   // 0x0000000141103820
void* sub_00000001411038B0(void*, void*, void*);   // 0x00000001411038B0
void* sub_0000000141103930(void*);   // 0x0000000141103930

// 0x00000001410C7F50
void* sub_00000001410C7F50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1410C7F50 tLocal1;
    Object_1410C7F50_1 tLocal2;
    void* pLocal3 = pArg3 && pArg4 ? sub_00000001411038B0(&tLocal2, pArg3, pArg4) : sub_0000000141103930(&tLocal1);
    sub_0000000141103820(pArg2, pLocal3);
    return pArg2;
}
