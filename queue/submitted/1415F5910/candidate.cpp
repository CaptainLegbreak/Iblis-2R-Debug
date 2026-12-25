// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F5910;
struct Object_1415F5910
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

void sub_000000014039F5E0(void*, int);   // 0x000000014039F5E0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001404AD310(void*, void*);   // 0x00000001404AD310
void sub_00000001409F6330(void*);   // 0x00000001409F6330
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001409FF360(void*);   // 0x00000001409FF360
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A3F100(void*);   // 0x0000000140A3F100
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000140A47350(void*);   // 0x0000000140A47350
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415F5910
void sub_00000001415F5910(void* pArg1, Object_1415F5910* pArg2)
{
    if (sub_0000000140A47350(pArg2))
    {
        sub_000000014039F5E0(pArg2, 0);
        void* pLocal1 = &pArg2->n90;
        sub_00000001404AD310(pLocal1, nullptr);
    }
    sub_00000001409FF360(pArg2);
    sub_0000000140A3F100(pArg2);
    sub_00000001409F6330(pArg2);
}
