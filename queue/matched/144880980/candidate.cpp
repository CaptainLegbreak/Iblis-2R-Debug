// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144880980;
struct Object_144880980
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};

void* sub_000000014035DD10();   // 0x000000014035DD10
void sub_0000000144880550(void*);   // 0x0000000144880550
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144880980
void* sub_0000000144880980(Object_144880980* pArg1)
{
    sub_0000000144880550(pArg1);
    if (pArg1->p20 == sub_000000014035DD10())
        return nullptr;
    else
    {
        void* pLocal1 = pArg1->p20;
        pArg1->p20 = sub_000000014035DD10();
        return pLocal1;
    }
}
