// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451EAD50;
struct Object_1451EAD50
{
    void* _unk0x00[14];
};

extern char g_00000001483CBAA0[];   // 0x00000001483CBAA0
void* sub_0000000140886000(void*, void*);   // 0x0000000140886000
void sub_0000000140886E60(void*);   // 0x0000000140886E60
void* sub_000000014385A800(void*, void*);   // 0x000000014385A800
void sub_0000000143A1A590(void*, void*);   // 0x0000000143A1A590

// 0x00000001451EAD50
void* sub_00000001451EAD50(void** pArg1, void* pArg2)
{
    sub_000000014385A800(pArg1, pArg2);
    *pArg1 = g_00000001483CBAA0;
    Object_1451EAD50 tLocal1;
    sub_0000000140886000(&tLocal1, (void*)"C");
    sub_0000000143A1A590(pArg1, &tLocal1);
    sub_0000000140886E60(&tLocal1);
    return pArg1;
}
