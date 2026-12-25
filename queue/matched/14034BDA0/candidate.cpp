// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14034BDA0;
struct Object_14034BDA0
{
    void* _unk0x00[5];
};

void* sub_000000014034BF00(void*, void*);   // 0x000000014034BF00
void* sub_0000000140352C90(void*);   // 0x0000000140352C90
void* sub_00000001403E7460(void*, void*);   // 0x00000001403E7460
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014034BDA0
void* sub_000000014034BDA0(void* pArg1, void* pArg2)
{
    Object_14034BDA0 tLocal1;
    Object_14034BDA0* pLocal2 = &tLocal1;
    sub_00000001403E7460(pArg1, sub_000000014034BF00(pLocal2, sub_0000000140352C90(pArg2)));
    return pArg1;
}
