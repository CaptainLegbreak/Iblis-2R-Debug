// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14322E270;
struct Object_14322E270
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    void* p28;                              // 0x28
};

void sub_00000001432018B0(void*, void*);   // 0x00000001432018B0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014322E270
void sub_000000014322E270(Object_14322E270* pArg1, void* pArg2)
{
    if (!pArg1->p28)
    {
        void* pLocal1 = pArg1->p00;
        sub_00000001432018B0(pLocal1, pArg2);
    }
}
