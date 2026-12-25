// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405624E0;
struct Object_1405624E0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void sub_000000014055EF80(void*, void*);   // 0x000000014055EF80
void* sub_00000001405600D0(void*);   // 0x00000001405600D0

// 0x00000001405624E0
void sub_00000001405624E0(Object_1405624E0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p18;
    pArg1->p18 = pArg2;
    if (pLocal1)
    {
        void* pLocal2 = sub_00000001405600D0(pArg1);
        sub_000000014055EF80(pLocal2, pLocal1);
    }
}
