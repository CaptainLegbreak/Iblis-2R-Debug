// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_000000014048D5D0(void*, void*);   // 0x000000014048D5D0
void sub_0000000140910DA0(void*, int, void*, void*);   // 0x0000000140910DA0
void* sub_00000001409F6120(unsigned char, int);   // 0x00000001409F6120
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001409FF310(void*);   // 0x00000001409FF310
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A3EF00(void*);   // 0x0000000140A3EF00
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001415F57C0
void* sub_00000001415F57C0(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = sub_00000001409F6120(nArg2, 4);
    if (pLocal1)
    {
        void* pLocal2 = pArg1;
        sub_000000014048D5D0(pLocal2, &pLocal1);
        sub_0000000140A3EF00(pLocal1);
        sub_00000001409FF310(pLocal1);
        sub_0000000140910DA0(pLocal1, 0, nullptr, nullptr);
    }
    return pLocal1;
}
