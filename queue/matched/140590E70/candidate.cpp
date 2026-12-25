// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140590E70;
struct Object_140590E70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_0000000140593760(void*, void*, void*);   // 0x0000000140593760

// 0x0000000140590E70
void sub_0000000140590E70(Object_140590E70* pArg1)
{
    if (pArg1->p08)
    {
        void* pLocal1 = pArg1->p00;
        sub_0000000140593760(pLocal1, pArg1->p08, (void*)1);
    }
}
