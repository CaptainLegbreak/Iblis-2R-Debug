// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_14369AE30)(void*);
struct Object_14369AE30;
struct Object_14369AE30_1;
struct Object_14369AE30_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    Object_14369AE30_1* p10;                // 0x10
};
struct Object_14369AE30
{
    void* p00;                              // 0x00
    Object_14369AE30_1* p08;                // 0x08
};

extern Fn_14369AE30 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_000000014369B800(void*);   // 0x000000014369B800
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014369AE30
void sub_000000014369AE30(Object_14369AE30** pArg1)
{
    if (*pArg1)
    {
        Object_14369AE30* pLocal1 = *pArg1;
        Object_14369AE30_1* pLocal3;
        for (Object_14369AE30_1* pLocal2 = pLocal1->p08; pLocal2; pLocal2 = pLocal3)
        {
            void* pLocal4 = pLocal2->p00;
            pLocal3 = pLocal2->p10;
            sub_000000014369B800(pLocal4);
        }
        gpfn_00000001418A86E8(pLocal1->p00);
        gpfn_00000001418A86E8(pLocal1);
        *pArg1 = nullptr;
    }
}
