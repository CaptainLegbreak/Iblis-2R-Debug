// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143988B80;
struct Object_143988B80_1;
struct Object_143988B80_1
{
    char _unk0x00[0x50];
};
struct Object_143988B80
{
    char _unk0x00[0x8];
    Object_143988B80_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_000000014398AC80(void*);   // 0x000000014398AC80
void* sub_000000014398BA40(void*, void*);   // 0x000000014398BA40

// 0x0000000143988B80
void sub_0000000143988B80(Object_143988B80* pArg1)
{
    sub_000000014398BA40(pArg1->p10, sub_000000014398AC80(pArg1->p08));
    ++pArg1->p08;
}
