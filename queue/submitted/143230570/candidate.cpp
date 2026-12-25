// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143230570)(void*, void*);
struct Object_143230570;
struct Object_143230570_1;
struct Object_143230570_2;
struct Object_143230570_2
{
    char _unk0x00[0x18];
    Fn_143230570 p18;                       // 0x18
};
struct Object_143230570_1
{
    char _unk0x00[0x10E0];
    Object_143230570_2* p10E0;              // 0x10E0
};
struct Object_143230570
{
    char _unk0x00[0x3A8];
    Object_143230570_1* p3A8;               // 0x3A8
};

// 0x0000000143230570
void sub_0000000143230570(Object_143230570** pArg1, void* pArg2)
{
    Object_143230570* pLocal1 = *pArg1;
    Object_143230570_1* pLocal2 = pLocal1->p3A8;
    Object_143230570_2* pLocal3 = pLocal2->p10E0;
    pLocal3->p18(pArg1, pArg2);
}
