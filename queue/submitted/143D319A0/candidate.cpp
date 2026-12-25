// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D319A0;
struct Object_143D319A0
{
    char _unk0x00[0xA0];
};

void sub_0000000143CAB890(void*);   // 0x0000000143CAB890
void* sub_0000000143D3A450(void*);   // 0x0000000143D3A450
void* sub_0000000143D3E100(void*, void*);   // 0x0000000143D3E100
void sub_0000000143D4DE30(void*, void*);   // 0x0000000143D4DE30
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D319A0
void* sub_0000000143D319A0(void* pArg1, void* pArg2)
{
    Object_143D319A0 tLocal1;
    void* pLocal2 = sub_0000000143D3E100(&tLocal1, sub_0000000143D3A450(pArg2));
    sub_0000000143D4DE30(pLocal2, pArg1);
    sub_0000000143CAB890(&tLocal1);
    return pArg1;
}
