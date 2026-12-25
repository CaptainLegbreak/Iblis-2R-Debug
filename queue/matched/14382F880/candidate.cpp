// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382F880;
struct Object_14382F880
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_0000000143830910(void*, void*);   // 0x0000000143830910

// 0x000000014382F880
void sub_000000014382F880(Object_14382F880* pArg1)
{
    pArg1->p08 = nullptr;
    pArg1->p08 = sub_0000000143830910(pArg1->p00, (void*)1);
}
