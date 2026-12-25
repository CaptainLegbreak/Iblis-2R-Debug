// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_141542D30)();
struct Object_141542D30;
struct Object_141542D30
{
    char _unk0x00[0x28];
    Fn_141542D30 p28;                       // 0x28
};

void* sub_0000000141092A40(void*, void*);   // 0x0000000141092A40

// 0x0000000141542D30
void* sub_0000000141542D30(Object_141542D30** pArg1, void* pArg2)
{
    sub_0000000141092A40(pArg2, (*pArg1)->p28());
    return pArg2;
}
