// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143918340;
struct Object_143918340
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_0000000143868DC0(void*);   // 0x0000000143868DC0

// 0x0000000143918340
void sub_0000000143918340(Object_143918340* pArg1)
{
    sub_0000000143868DC0(pArg1->p08);
    pArg1->p08 = nullptr;
    pArg1->p00 = nullptr;
}
