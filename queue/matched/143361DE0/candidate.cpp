// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143361DE0;
struct Object_143361DE0
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
};

void sub_0000000143362DD0(void*, void*, void*);   // 0x0000000143362DD0

// 0x0000000143361DE0
void sub_0000000143361DE0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_143361DE0* pLocal1 = (Object_143361DE0*)pArg2;
    sub_0000000143362DD0(pArg1, pLocal1->p30, pArg3);
}
