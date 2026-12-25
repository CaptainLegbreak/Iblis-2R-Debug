// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143210710;
struct Object_143210710_1;
struct Object_143210710_1
{
    char _unk0x00[0xA0];
    Object_143210710* pA0;                  // 0xA0
    char _unk0xA8[0x358];
    unsigned char n400;                     // 0x400
    char _unk0x401[0x17];
    void* p418;                             // 0x418
};
struct Object_143210710
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001432018B0(void*, void*);   // 0x00000001432018B0

// 0x0000000143210710
void sub_0000000143210710(Object_143210710_1* pArg1)
{
    Object_143210710* pLocal1 = pArg1->pA0;
    void* pLocal2 = pLocal1->p30;
    do
    {
        sub_00000001431FD090(pLocal2, pArg1->p418);
        pArg1->p418 = nullptr;
    } while (0);
    sub_00000001432018B0(pLocal1, &pArg1->n400);
}
