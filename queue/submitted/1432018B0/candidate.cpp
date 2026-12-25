// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432018B0;
struct Object_1432018B0
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x8];
    void* p30;                              // 0x30
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432018B0
void sub_00000001432018B0(Object_1432018B0* pArg1, void** pArg2)
{
    if (pArg1 && pArg1->p20)
    {
        void* pLocal1 = pArg1->p30;
        do
        {
            sub_00000001431FD090(pLocal1, *pArg2);
            *pArg2 = nullptr;
        } while (0);
    }
    *pArg2 = nullptr;
}
