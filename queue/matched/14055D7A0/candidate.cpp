// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055D7A0;
struct Object_14055D7A0_1;
struct Object_14055D7A0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14055D7A0_1
{
    void* p00;                          // 0x00
};

void* sub_00000001405600C0(void*);   // 0x00000001405600C0

// 0x000000014055D7A0
void sub_000000014055D7A0(Object_14055D7A0* pArg1)
{
    if (pArg1->p08)
    {
        void* pLocal1 = ((Object_14055D7A0_1*)sub_00000001405600C0(pArg1))->p00;
        void* pLocal2 = pArg1->p08;
        ((void (*)(void*))pLocal1)(pLocal2);
    }
}
