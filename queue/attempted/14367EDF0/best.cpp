// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_14367EDF0)(int);
typedef void (*Fn_14367EDF0_1)(void*);
struct Object_14367EDF0;
struct Object_1436815B0;
struct Object_14367EDF0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    unsigned char an20[1];                  // 0x20
    char _unk0x21[0x2F];
    unsigned char n50;                      // 0x50
};

extern Fn_14367EDF0 g_0000000149ADA070;   // 0x0000000149ADA070
extern Fn_14367EDF0_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_00000001436815B0(Object_1436815B0*, int, void*);   // 0x00000001436815B0
int sub_00000001436BE6E0(void*, void*, void*);   // 0x00000001436BE6E0

// 0x000000014367EDF0
void* sub_000000014367EDF0(void* pArg1)
{
    Object_14367EDF0* pLocal1 = (Object_14367EDF0*)g_0000000149ADA070(104);
    if (pLocal1)
    {
        pLocal1->p00 = pArg1;
        pLocal1->p08 = nullptr;
        pLocal1->p10 = nullptr;
        pLocal1->p18 = nullptr;
        memset(pLocal1->an20, 45, 24);
        if (sub_00000001436BE6E0(pArg1, &pLocal1->an20[24], (void*)17))
        {
            gpfn_00000001418A86E8(pLocal1);
            return nullptr;
        }
        sub_00000001436815B0((Object_1436815B0*)(&pLocal1->n50), 0, nullptr);
    }
    return pLocal1;
}
