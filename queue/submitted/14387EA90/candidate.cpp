// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14387EA90;
struct Object_14387EA90_1;
struct Object_14387EA90_1
{
    char _unk0x00[0x20];
};
struct Object_14387EA90
{
    char _unk0x00[0x8];
    Object_14387EA90_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000143882440(void*);   // 0x0000000143882440
void* sub_0000000143883640(void*, void*);   // 0x0000000143883640

// 0x000000014387EA90
void sub_000000014387EA90(Object_14387EA90* pArg1)
{
    sub_0000000143883640(pArg1->p10, sub_0000000143882440(pArg1->p08));
    ++pArg1->p08;
}
