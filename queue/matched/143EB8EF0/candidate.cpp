// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EB8EF0;
struct Object_143EB8EF0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void* p10;                              // 0x10
};

void* sub_0000000141A00380();   // 0x0000000141A00380
void sub_0000000143EB9090(void*, void*);   // 0x0000000143EB9090
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143EB9A70(void*, void*);   // 0x0000000143EB9A70

// 0x0000000143EB8EF0
void sub_0000000143EB8EF0(Object_143EB8EF0* pArg1)
{
    while (pArg1->n08 != 0)
    {
        sub_0000000143EB9090(pArg1, nullptr);
    }
    if (pArg1->p10)
    {
        void* pLocal1 = sub_0000000141A00380();
        void* pLocal2 = pArg1->p10;
        sub_0000000143EB9A70(pLocal1, pLocal2);
        pArg1->p10 = nullptr;
    }
}
