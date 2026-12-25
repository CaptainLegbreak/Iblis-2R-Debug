// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145343840)(void*);
struct Object_145343840;
struct Object_145343840_1;
struct Object_145343840_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_145343840
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    Fn_145343840 p20;                       // 0x20
    Fn_145343840 p28;                       // 0x28
    char _unk0x30[0x19];
    char c49;                               // 0x49
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30
void* sub_0000000145343FF0(void*, void*);   // 0x0000000145343FF0

// 0x0000000145343840
void sub_0000000145343840(void* pArg1)
{
    if (!pArg1)
        return;
    if (((Object_145343840*)pArg1)->p00)
    {
        if (((Object_145343840*)pArg1)->p20 || ((Object_145343840*)pArg1)->p28)
        {
            int nLocal1 = -1;
            Object_145343840_1* pLocal2;
            while (pLocal2 = (Object_145343840_1*)sub_0000000145343FF0(pArg1, &nLocal1))
            {
                if (((Object_145343840*)pArg1)->p20 && pLocal2->p10)
                    ((Object_145343840*)pArg1)->p20(pLocal2->p10);
                if (((Object_145343840*)pArg1)->p28 && pLocal2->p08)
                    ((Object_145343840*)pArg1)->p28(pLocal2->p08);
            }
        }
        sub_000000014533DB30(((Object_145343840*)pArg1)->p00);
        ((Object_145343840*)pArg1)->p00 = nullptr;
    }
    if (((Object_145343840*)pArg1)->c49)
        sub_000000014533DB30(pArg1);
}
