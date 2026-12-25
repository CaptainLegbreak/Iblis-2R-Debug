// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F9E8A0;
struct Object_140F9E8A0
{
    void* p00;                          // 0x00
};

extern char g_0000000145D98550[];   // 0x0000000145D98550
void sub_0000000140F9E7B0(void*, int, void*, void*);   // 0x0000000140F9E7B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000140F9E8A0
void* sub_0000000140F9E8A0(Object_140F9E8A0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000140F9E7B0(pArg1, 7, pArg2, pArg3);
    pArg1->p00 = g_0000000145D98550;
    return pArg1;
}
