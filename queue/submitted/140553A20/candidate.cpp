// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140553A20;
struct Object_140553A20_1;
struct Object_140553A20_2;
struct Object_140560E70;
struct Object_140553A20_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140553A20_1
{
    void* _unk0x00[3];
};
struct Object_140553A20
{
    void* _unk0x00[3];
};

extern char g_0000000149DCA408[];   // 0x0000000149DCA408
bool sub_000000014055DC10(void*, void*);   // 0x000000014055DC10
void* sub_000000014055DF60(void*);   // 0x000000014055DF60
void* sub_0000000140560E70(Object_140560E70*, void*);   // 0x0000000140560E70
void* sub_00000001405612E0(void*, void*);   // 0x00000001405612E0
void* sub_0000000140561650(void*, void*, void*);   // 0x0000000140561650

// 0x0000000140553A20
bool sub_0000000140553A20(unsigned char nArg1, int nArg2)
{
    Object_140553A20 tLocal1;
    sub_0000000140561650(g_0000000149DCA408, &tLocal1, &nArg1);
    Object_140553A20_1 tLocal2;
    if (sub_000000014055DC10(&tLocal1, sub_00000001405612E0(g_0000000149DCA408, &tLocal2)))
    {
        Object_140560E70* pLocal3;
        return (pLocal3 = (Object_140560E70*)(&((Object_140553A20_2*)sub_000000014055DF60(&tLocal1))->n08), sub_0000000140560E70(pLocal3, &nArg2)) > nullptr;
    }
    return false;
}
