// The code of 0x0000000144FC34D0 with other addresses and constants; the names are placeholders.
struct Object_145131910;
struct Object_144FC3560;
struct Object_144FC3560
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493831F8[];   // 0x00000001493831F8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000144FF1E60(void*);   // 0x0000000144FF1E60
void* sub_0000000145131910(Object_145131910*, void*);   // 0x0000000145131910
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144FC3560
void* sub_0000000144FC3560(Object_144FC3560* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493831F8;
    void* pLocal1 = sub_0000000140335550((void*)0x148, &pArg1->n10);
    void* pLocal2 = sub_0000000144FF1E60(pArg2);
    sub_0000000145131910((Object_145131910*)pLocal1, pLocal2);
    return pArg1;
}
