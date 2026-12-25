// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14055D800;
struct Object_14055D800
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_000000014055D4B0(void*);   // 0x000000014055D4B0
void sub_000000014055EF80(void*, void*);   // 0x000000014055EF80
void* sub_00000001405600D0(void*);   // 0x00000001405600D0

// 0x000000014055D800
void sub_000000014055D800(Object_14055D800* pArg1)
{
    if (pArg1->p18)
    {
        void* pLocal1 = sub_00000001405600D0(pArg1);
        void* pLocal2 = pArg1->p18;
        sub_000000014055EF80(pLocal1, pLocal2);
    }
    sub_000000014055D4B0(pArg1);
}
