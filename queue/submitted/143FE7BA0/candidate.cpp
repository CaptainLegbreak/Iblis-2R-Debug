// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FE7BA0;
struct Object_143FE7BA0
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
};

extern char g_00000001485EA068[];   // 0x00000001485EA068
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_0000000143CD5DE0(void*, void*);   // 0x0000000143CD5DE0

// 0x0000000143FE7BA0
void* sub_0000000143FE7BA0(Object_143FE7BA0* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001403FC160(pArg1, 19);
    pArg1->p00 = g_00000001485EA068;
    pArg1->p40 = pArg3;
    void* pLocal1 = &pArg1->n48;
    sub_0000000143CD5DE0(pLocal1, pArg2);
    return pArg1;
}
