// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419794F0;
struct Object_1419794F0
{
    void* p00;                          // 0x00
};

void sub_00000001403655C0(void*);   // 0x00000001403655C0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000141977450(void*, void*);   // 0x0000000141977450

// 0x00000001419794F0
void* sub_00000001419794F0(void* pArg1, Object_1419794F0* pArg2)
{
    void* pLocal1 = pArg2->p00;
    sub_00000001403655C0(pArg2);
    sub_0000000141977450(pArg1, pLocal1);
    return pArg1;
}
