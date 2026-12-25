// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416171B0;
struct Object_1408DB440;
struct Object_1408DB440
{
    char _unk0x00[0xC0];
    void* pC0;                          // 0xC0
};

void sub_00000001416172B0(Object_1416171B0*, float, unsigned char);   // 0x00000001416172B0

// 0x00000001408DB440
void sub_00000001408DB440(Object_1408DB440* pArg1, float fArg2)
{
    if (pArg1->pC0)
    {
        void* pLocal1 = pArg1->pC0;
        sub_00000001416172B0((Object_1416171B0*)pLocal1, fArg2, 0);
    }
}
