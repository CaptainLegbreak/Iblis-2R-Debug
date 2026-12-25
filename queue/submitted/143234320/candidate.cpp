// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143234320;
struct Object_143234320_1;
struct Object_143234320
{
    char _unk0x00[0x2E0];
    void* p2E0;                         // 0x2E0
};
struct Object_143234320_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};


// 0x0000000143234320
void sub_0000000143234320(Object_143234320* pArg1, int nArg2, void* pArg3)
{
    Object_143234320_1* pLocal1 = (Object_143234320_1*)pArg1->p2E0;
    ((void (*)(void*, int, void*))pLocal1->p10)(pArg1, nArg2, pArg3);
}
