// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143632F50;
struct Object_14362DE80;
struct Object_14362DE80_1;
struct Object_14362DE80_2;
struct Object_14362DE80_3;
struct Object_14362DE80_4;
struct Object_14362DE80
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14362DE80_1
{
    Object_14362DE80* p00;              // 0x00
};
struct Object_14362DE80_2
{
    double f00;                         // 0x00
};
struct Object_14362DE80_3
{
    double f00;                         // 0x00
};
struct Object_14362DE80_4
{
    double f00;                         // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143632F50(Object_143632F50*, void*, double, double, double);   // 0x0000000143632F50

// 0x000000014362DE80
void* sub_000000014362DE80(Object_14362DE80_1* pArg1, void* pArg2, Object_14362DE80_2* pArg3, Object_14362DE80_3* pArg4, Object_14362DE80_4* pArg5)
{
    void* pLocal1 = pArg1->p00->p08;
    void* pLocal2 = ((void* (*)(void*, int, int))pLocal1)(pArg1, 104, 8);
    void* pLocal3 = sub_0000000140335550((void*)104, pLocal2);
    return sub_0000000143632F50((Object_143632F50*)pLocal3, pArg2, pArg3->f00, pArg4->f00, pArg5->f00);
}
