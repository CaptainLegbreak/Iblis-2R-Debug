// The code of 0x0000000144FC34D0 with other addresses and constants; the names are placeholders.
struct Object_1452E5C50;
struct Object_144FC3770;
struct Object_144FC3770
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149383AE0[];   // 0x0000000149383AE0
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000144FF1EC0(void*);   // 0x0000000144FF1EC0
void* sub_00000001452E5C50(Object_1452E5C50*, void*);   // 0x00000001452E5C50
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144FC3770
void* sub_0000000144FC3770(Object_144FC3770* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149383AE0;
    void* pLocal1 = sub_0000000140335550((void*)0x78, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1EC0(pArg2);
    sub_00000001452E5C50((Object_1452E5C50*)pLocal1, pLocal2);
    return pArg1;
}
