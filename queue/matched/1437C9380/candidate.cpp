// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437C9380;
struct Object_1437C9380_1;
struct Object_1437C9380_2;
struct Object_1437C9380
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    char _unk0x40[0x8];
    Object_1437C9380_2* p48;            // 0x48
};
struct Object_1437C9380_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};
struct Object_1437C9380_2
{
    Object_1437C9380_1* p00;            // 0x00
};


// 0x00000001437C9380
void sub_00000001437C9380(Object_1437C9380* pArg1)
{
    void* pLocal1 = pArg1->p48;
    void* pLocal2 = pArg1->p48->p00->p20;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg1->p38);
}
