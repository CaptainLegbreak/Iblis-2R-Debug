// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D31E60;
struct Object_143D31E60
{
    char _unk0x00[0x230];
};

void sub_0000000143CAB850(void*);   // 0x0000000143CAB850
void* sub_0000000143D3A550(void*);   // 0x0000000143D3A550
void* sub_0000000143D3DD90(void*, void*);   // 0x0000000143D3DD90
void sub_0000000143D4DA40(void*, void*);   // 0x0000000143D4DA40
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D31E60
void* sub_0000000143D31E60(void* pArg1, void* pArg2)
{
    Object_143D31E60 tLocal1;
    void* pLocal2 = sub_0000000143D3DD90(&tLocal1, sub_0000000143D3A550(pArg2));
    sub_0000000143D4DA40(pLocal2, pArg1);
    sub_0000000143CAB850(&tLocal1);
    return pArg1;
}
