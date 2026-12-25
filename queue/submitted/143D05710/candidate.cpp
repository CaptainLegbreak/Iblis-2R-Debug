// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D05710;
struct Object_143D05710_1;
struct Object_143D05710
{
    char _unk0x00[0x40];
    Object_143D05710_1* p40;            // 0x40
};
struct Object_143D05710_1
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};


// 0x0000000143D05710
void sub_0000000143D05710(Object_143D05710* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->p40;
    void* pLocal2 = pArg1->p40->p20;
    ((void (*)(void*, int, void*, void*))pLocal2)(pLocal1, 0, pArg2, pArg3);
}
