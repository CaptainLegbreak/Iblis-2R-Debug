// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14187E0E0;
struct Object_14187E0E0_1;
struct Object_14187E0E0_1
{
    char _unk0x00[0x8];
};
struct Object_14187E0E0
{
    char _unk0x00[0x8];
};

void sub_000000014187DF00(void*, void*, void*, void*, unsigned char);   // 0x000000014187DF00
void* sub_000000014187E3C0(void*);   // 0x000000014187E3C0
void* sub_000000014187E3D0(void*);   // 0x000000014187E3D0

// 0x000000014187E0E0
void sub_000000014187E0E0(Object_14187E0E0_1* pArg1, Object_14187E0E0_1* pArg2, Object_14187E0E0* pArg3, void* pArg4, unsigned char nArg5)
{
    *pArg3 = *(Object_14187E0E0*)sub_000000014187E3D0(pArg1);
    sub_000000014187DF00(pArg1, nullptr, (void*)(pArg2 - pArg1), sub_000000014187E3C0(pArg4), nArg5);
}
