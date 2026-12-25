// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143840B40;
struct Object_143840B40
{
    char _unk0x00[0x30];
};

void sub_000000014383FCA0(void*, void*, void*);   // 0x000000014383FCA0
void* sub_0000000143847D40(void*, void*);   // 0x0000000143847D40
void sub_0000000143848F30(void*);   // 0x0000000143848F30

// 0x0000000143840B40
void sub_0000000143840B40(void* pArg1, void* pArg2)
{
    Object_143840B40 tLocal1;
    sub_000000014383FCA0(pArg1, (void*)"name", sub_0000000143847D40(&tLocal1, pArg2));
    sub_0000000143848F30(&tLocal1);
}
