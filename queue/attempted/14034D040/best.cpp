// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14034D040;
struct Object_14034D040
{
    char* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_000000014034D690(void*, void*);   // 0x000000014034D690
void sub_0000000143777E80(void*);   // 0x0000000143777E80
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014034D040
void* sub_000000014034D040(Object_14034D040* pArg1, void* pArg2)
{
    if (pArg1->p08 > nullptr && !pArg1->p00[0])
    {
        sub_000000014034D690(pArg1, pArg2);
        sub_0000000143777E80(pArg1);
    }
    return pArg1->p00;
}
