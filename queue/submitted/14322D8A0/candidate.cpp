// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14322D8A0;
struct Object_14322D8A0
{
    void** p00;                             // 0x00
    char _unk0x08[0x18];
    void* p20;                              // 0x20
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014322D8A0
void sub_000000014322D8A0(Object_14322D8A0* pArg1)
{
    void* pLocal1 = *pArg1->p00;
    do
    {
        sub_00000001431FD090(pLocal1, pArg1->p20);
        pArg1->p20 = nullptr;
    } while (0);
}
