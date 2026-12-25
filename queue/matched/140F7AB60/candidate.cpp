// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F7AB60;
struct Object_140F7AB60
{
    char _unk0x00[0x10];
};

void* sub_0000000140F7EAD0(void*);   // 0x0000000140F7EAD0
void* sub_0000000140F80710(void*, void*);   // 0x0000000140F80710
void sub_0000000140F82060(void*);   // 0x0000000140F82060
void sub_0000000140F878D0(void*, void*);   // 0x0000000140F878D0

// 0x0000000140F7AB60
void* sub_0000000140F7AB60(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140F7EAD0(pArg2);
    Object_140F7AB60 tLocal2;
    void* pLocal3 = sub_0000000140F80710(&tLocal2, &pLocal1);
    sub_0000000140F878D0(pLocal3, pArg1);
    sub_0000000140F82060(&tLocal2);
    return pArg1;
}
