// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143201200;
struct Object_143201200
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001432012D0(void*);   // 0x00000001432012D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143201200
void sub_0000000143201200(Object_143201200* pArg1, int nArg2)
{
    if (pArg1)
    {
        void* pLocal1 = pArg1->p30;
        sub_00000001432012D0(pArg1);
        if (nArg2 == 0)
        {
            do
            {
                sub_00000001431FD090(pLocal1, pArg1);
                pArg1 = nullptr;
            } while (0);
        }
    }
}
