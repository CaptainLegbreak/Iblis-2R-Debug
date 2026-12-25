// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D198C0;
struct Object_143D198C0
{
    char _unk0x00[0x50];
    void* p50;                              // 0x50
};

void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014035DD10();   // 0x000000014035DD10
void* sub_00000001403620A0(void*, void*);   // 0x00000001403620A0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143D196E0(void*);   // 0x0000000143D196E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143D198C0
void* sub_0000000143D198C0(Object_143D198C0* pArg1, void* pArg2)
{
    sub_0000000143D196E0(pArg1);
    if (pArg1->p50 == sub_000000014035DD10())
    {
        void* pLocal1 = operator new(40);
        pArg1->p50 = pLocal1 ? InlineString16(pLocal1) : nullptr;
    }
    void* pLocal2 = pArg1->p50;
    return sub_00000001403620A0(pLocal2, pArg2);
}
