// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434768D0;
struct Object_14347B670;
struct Object_14347B670
{
    void* p00;                          // 0x00
    char _unk0x08[0x70];
    unsigned char n78;                  // 0x78
    char _unk0x79[0xDF];
    unsigned char n158;                 // 0x158
};

extern void const* g_00000001481EFFF8;   // 0x00000001481EFFF8
void* sub_0000000140C5D660(void*);   // 0x0000000140C5D660
void* sub_0000000143421F70(void*, void*);   // 0x0000000143421F70
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143422300();   // 0x0000000143422300
void* sub_00000001434768D0(Object_1434768D0*);   // 0x00000001434768D0

// 0x000000014347B670
void* sub_000000014347B670(Object_14347B670* pArg1)
{
    sub_00000001434768D0((Object_1434768D0*)pArg1);
    pArg1->p00 = (void*)(&g_00000001481EFFF8);
    void* pLocal1 = &pArg1->n78;
    sub_0000000143421F70(pLocal1, sub_0000000143422300());
    sub_0000000140C5D660(&pArg1->n158);
    return pArg1;
}
