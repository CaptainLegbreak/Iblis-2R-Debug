// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143427180;
struct Object_143495E00;
struct Object_143495E00
{
    void* p00;                          // 0x00
};

extern char g_00000001481F29C8[];   // 0x00000001481F29C8
void* sub_0000000143427180(Object_143427180*, int, void*);   // 0x0000000143427180

// 0x0000000143495E00
void* sub_0000000143495E00(Object_143495E00* pArg1, int nArg2, void* pArg3)
{
    sub_0000000143427180((Object_143427180*)pArg1, nArg2, pArg3);
    pArg1->p00 = g_00000001481F29C8;
    return pArg1;
}
