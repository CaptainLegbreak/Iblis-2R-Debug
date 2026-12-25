// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001433DC3F0(void*, void*);   // 0x00000001433DC3F0
// iblis: differs its result is read at the size this caller uses
int sub_00000001433DC550(void*);   // 0x00000001433DC550
void sub_000000014347A850(void*, void*, void*, void*, void*);   // 0x000000014347A850
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014347A040
void* sub_000000014347A040(void** pArg1)
{
    *pArg1 = nullptr;
    int nLocal1 = 0;
    sub_000000014347A850(pArg1, (void*)sub_00000001433DC550, (void*)sub_00000001433DC3F0, nullptr, &nLocal1);
    return pArg1;
}
