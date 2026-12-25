// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143537E20;

void* GetAllocator();   // 0x0000000143537290
void* sub_0000000143537330();   // 0x0000000143537330
void sub_0000000143537E20(Object_143537E20*, void*, void*);   // 0x0000000143537E20
void sub_0000000143537E60(void*, void*, void*);   // 0x0000000143537E60

// 0x00000001435373D0
void sub_00000001435373D0(void* pArg1, void* pArg2)
{
    sub_0000000143537E60(GetAllocator(), pArg1, pArg2);
    sub_0000000143537E20((Object_143537E20*)sub_0000000143537330(), pArg1, pArg2);
}
