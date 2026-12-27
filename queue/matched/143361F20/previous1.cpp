// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143361F20;
struct Object_143361F20
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
};

void sub_0000000143362DD0(void*, void*, void*);   // 0x0000000143362DD0

// 0x0000000143361F20
void sub_0000000143361F20(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143361F20* pLocal1 = (Object_143361F20*)pArg2;
    sub_0000000143362DD0(pArg1, pLocal1->p20, pArg3);
}
