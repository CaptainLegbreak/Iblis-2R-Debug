// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14324D330;
struct Object_14324D330
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
};

void sub_00000001431FD090(void*, void*);   // 0x00000001431FD090
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014324D330
void sub_000000014324D330(Object_14324D330* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = pArg1->p00;
        do
        {
            sub_00000001431FD090(pLocal1, pArg1->p10);
            pArg1->p10 = nullptr;
        } while (0);
        do
        {
            sub_00000001431FD090(pLocal1, pArg1);
            pArg1 = nullptr;
        } while (0);
    }
}
