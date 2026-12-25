// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143B94440;
struct Object_143B94440
{
    void* p00;                              // 0x00
    void* _unk0x08[3];
    int n20;                                // 0x20
    int _unk0x24;
    void* _unk0x28[1];
};

void sub_0000000143B941B0(void*);   // 0x0000000143B941B0
// iblis: differs this caller does not show the class behind the pointer
int sub_0000000143BA9BF0(void*, void*, void*, void*);   // 0x0000000143BA9BF0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143B94440
int sub_0000000143B94440(void* pArg1)
{
    Object_143B94440 tLocal1;
    tLocal1.p00 = pArg1;
    if (!sub_0000000143BA9BF0(&tLocal1, nullptr, nullptr, nullptr))
        return 0;
    if (tLocal1.n20 != 16)
    {
        sub_0000000143B941B0(tLocal1.p00);
        return 0;
    }
    return 1;
}
