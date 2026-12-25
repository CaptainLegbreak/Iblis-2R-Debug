// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F0B00;
struct Object_1431F0B00_1;
struct Object_1431F09B0;
struct Object_1431F09B0
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern void const* g_0000000148173EC0;   // 0x0000000148173EC0
void* sub_00000001431F0B00(Object_1431F0B00*, Object_1431F0B00_1*);   // 0x00000001431F0B00
void* sub_000000014383BBE0(void*);   // 0x000000014383BBE0

// 0x00000001431F09B0
void* sub_00000001431F09B0(Object_1431F09B0* pArg1, void* pArg2)
{
    sub_000000014383BBE0(pArg1);
    pArg1->p00 = (void*)(&g_0000000148173EC0);
    void* pLocal1 = &pArg1->n08;
    sub_00000001431F0B00((Object_1431F0B00*)pLocal1, (Object_1431F0B00_1*)pArg2);
    return pArg1;
}
