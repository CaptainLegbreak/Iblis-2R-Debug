// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14354D9D0;
struct Object_14354D9D0
{
    char _unk0x00[0xE0];
    unsigned char nE0;                      // 0xE0
};

void LockRead(void*);   // 0x0000000143795500

// 0x000000014354D9D0
void sub_000000014354D9D0(Object_14354D9D0** pArg1)
{
    LockRead(&(*pArg1)->nE0);
}
