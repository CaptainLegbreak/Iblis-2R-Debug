// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14060BDB0;
struct Object_14060BDB0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
    int n14;                                // 0x14
};

float sub_000000014060BB40(void*, void*);   // 0x000000014060BB40

// 0x000000014060BDB0
void* sub_000000014060BDB0(Object_14060BDB0* pArg1)
{
    Object_14060BDB0* pLocal1 = pArg1;
    sub_000000014060BB40(pLocal1, nullptr);
    pArg1->n10 = 0;
    pArg1->n14 = 0;
    return pArg1;
}
