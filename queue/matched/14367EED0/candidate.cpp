// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14367EED0)(void*);
struct Object_14367EED0;
struct Object_14367EED0_1;
struct Object_14367EED0_1
{
    char _unk0x00[0x10];
    Object_14367EED0_1* p10;                // 0x10
};
struct Object_14367EED0
{
    char _unk0x00[0x10];
    Object_14367EED0_1* p10;                // 0x10
};

extern Fn_14367EED0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_000000014367F7B0(void*);   // 0x000000014367F7B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143682A90(void*);   // 0x0000000143682A90

// 0x000000014367EED0
void sub_000000014367EED0(Object_14367EED0* pArg1)
{
    if (pArg1)
    {
        sub_0000000143682A90(pArg1);
        while (pArg1->p10)
        {
            Object_14367EED0_1* pLocal1 = pArg1->p10;
            pArg1->p10 = pLocal1->p10;
            sub_000000014367F7B0(pLocal1);
            gpfn_00000001418A86E8(pLocal1);
        }
        gpfn_00000001418A86E8(pArg1);
    }
}
