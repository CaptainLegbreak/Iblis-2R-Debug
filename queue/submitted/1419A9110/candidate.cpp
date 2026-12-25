// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419A9110;
struct Object_1419A9110_1;
struct Object_1419A9110_2;
struct Object_1419A9110_2;
struct Object_1419A9110
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_1419A9110_1
{
    Object_1419A9110* p00;              // 0x00
};
struct Object_1419A9110_2
{
    void* _unk0x00[2];
};


// 0x00000001419A9110
void sub_00000001419A9110(Object_1419A9110_1* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00->p18;
    ((void (*)(void*, Object_1419A9110_2))pLocal1)(pArg1, *(Object_1419A9110_2*)pArg2);
}
