// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F419C0;
struct Object_143F419C0
{
    char _unk0x00[0x90];
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
bool sub_00000001403670A0(void*, void*);   // 0x00000001403670A0
void sub_0000000143F3FEB0(void*, void*);   // 0x0000000143F3FEB0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F41FF0(void*, void*);   // 0x0000000143F41FF0

// 0x0000000143F419C0
void sub_0000000143F419C0(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_143F419C0 tLocal2;
    if (sub_00000001403670A0(pLocal1, sub_000000014035B680(&tLocal2, (void*)"InputMessage", (void*)12)))
    {
        sub_0000000143F41FF0(pArg1, pArg2);
        return;
    }
    sub_0000000143F3FEB0(pArg1, pArg2);
}
