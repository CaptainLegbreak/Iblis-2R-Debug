// The code of 0x0000000145377ED0 with other addresses and constants; the names are placeholders.
struct Object_144FBDDC0;
struct Object_144FBDDC0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_00000001493832E8[];   // 0x00000001493832E8
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_00000001451829C0(void*);   // 0x00000001451829C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000144FBDDC0
void* sub_0000000144FBDDC0(Object_144FBDDC0* pArg1)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_00000001493832E8;
    void* pLocal1 = sub_0000000140335550((void*)0x98, &pArg1->n10);
    sub_00000001451829C0(pLocal1);
    return pArg1;
}
