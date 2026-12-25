// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DE5310;
struct Object_143DE5310
{
    void* p00;                          // 0x00
    char _unk0x08[0x38];
    void* p40;                          // 0x40
    unsigned char n48;                  // 0x48
};

extern char g_00000001485EA068[];   // 0x00000001485EA068
void* sub_00000001403FC160(void*, int);   // 0x00000001403FC160
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143CD5E70(void*);   // 0x0000000143CD5E70
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143DE5310
void* sub_0000000143DE5310(Object_143DE5310* pArg1)
{
    sub_00000001403FC160(pArg1, 19);
    pArg1->p00 = g_00000001485EA068;
    pArg1->p40 = 0;
    sub_0000000143CD5E70(&pArg1->n48);
    return pArg1;
}
