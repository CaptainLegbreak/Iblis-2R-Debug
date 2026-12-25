// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdio>

typedef void (*Fn_143681D40)(void*);
struct Object_143681D40;
struct Object_143681D40
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x20];
    FILE* p48;                              // 0x48
};

extern Fn_143681D40 gpfn_00000001418A86E8;   // 0x0000000149ADA078

// 0x0000000143681D40
void sub_0000000143681D40(Object_143681D40* pArg1)
{
    Object_143681D40* pLocal1 = pArg1;
    if (pLocal1->p48)
    {
        fclose(pLocal1->p48);
        pLocal1->p48 = nullptr;
    }
    do
    {
        gpfn_00000001418A86E8(pLocal1->p20);
        pLocal1->p20 = nullptr;
    } while (0);
    pLocal1->p20 = nullptr;
}
