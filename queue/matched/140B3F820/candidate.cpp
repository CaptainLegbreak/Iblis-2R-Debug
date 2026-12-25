// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B3F820;
struct Object_140B3F820
{
    void* _unk0x00[6];
};

extern char g_0000000149E92C90[];   // 0x0000000149E92C90
void* sub_0000000140B46B60(void*);   // 0x0000000140B46B60

// 0x0000000140B3F820
void* sub_0000000140B3F820()
{
    Object_140B3F820* pLocal1 = (Object_140B3F820*)sub_0000000140B46B60(g_0000000149E92C90);
    Object_140B3F820 tLocal2 = {};
    *pLocal1 = tLocal2;
    return pLocal1;
}
