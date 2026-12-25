// The code of 0x00000001452EEE50 with other addresses and constants; the names are placeholders.
struct Object_1452F9C20;
struct Object_1451819B0;
struct Object_1451819B0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149394390[];   // 0x0000000149394390
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001452F9C20(Object_1452F9C20*, void*);   // 0x00000001452F9C20
void* sub_0000000144FF1D30(void*);   // 0x0000000144FF1D30

// 0x00000001451819B0
void* sub_00000001451819B0(Object_1451819B0* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149394390;
    void* pLocal1 = sub_0000000140335550((void*)0x48, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1D30(pArg2);
    sub_00000001452F9C20((Object_1452F9C20*)pLocal1, pLocal2);
    return pArg1;
}
