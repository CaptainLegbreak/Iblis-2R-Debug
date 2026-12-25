// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143859480;
struct Object_143859480_1;
struct Object_143859480_1
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_143859480
{
    void* _unk0x00[4];
};

void* sub_0000000140887570(void*);   // 0x0000000140887570
void* sub_000000014385CF10(void*, void*);   // 0x000000014385CF10

// 0x0000000143859480
void* sub_0000000143859480(Object_143859480_1* pArg1)
{
    Object_143859480 tLocal1;
    return sub_0000000140887570(sub_000000014385CF10(pArg1->p30, &tLocal1));
}
