// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419C14B0;
struct Object_1419C14B0
{
    char* p00;                              // 0x00
    char _unk0x08[0x8];
    char* p10;                              // 0x10
};

bool sub_00000001419BFF20(void*);   // 0x00000001419BFF20
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001419C24E0(void*);   // 0x00000001419C24E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419C14B0
void sub_00000001419C14B0(Object_1419C14B0* pArg1)
{
    if (pArg1->p00 != pArg1->p10)
    {
        if (*pArg1->p00 == 92 && sub_00000001419BFF20(pArg1))
            ++pArg1->p00;
        ++pArg1->p00;
    }
    sub_00000001419C24E0(pArg1);
}
