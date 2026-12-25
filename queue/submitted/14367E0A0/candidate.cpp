// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14367E0A0;
struct Object_14367E0A0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    char _unk0x34[0x4];
    void* p38;                              // 0x38
};

void* sub_000000014367DE70(void*);   // 0x000000014367DE70
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001436BF6F0(void*, int, void*);   // 0x00000001436BF6F0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014367E0A0
int sub_000000014367E0A0(void* pArg1)
{
    Object_14367E0A0* pLocal1 = (Object_14367E0A0*)sub_000000014367DE70(pArg1);
    int nLocal2 = sub_00000001436BF6F0(pArg1, pLocal1->n30, pLocal1->p38);
    pLocal1->p38 = nullptr;
    return nLocal2;
}
