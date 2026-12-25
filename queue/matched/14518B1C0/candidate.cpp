// The code of 0x00000001452EEE50 with other addresses and constants; the names are placeholders.
struct Object_145184360;
struct Object_14518B1C0;
struct Object_14518B1C0
{
    void* p00;                          // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                  // 0x10
};

extern char g_0000000149395558[];   // 0x0000000149395558
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140345250(void*);   // 0x0000000140345250
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000145184360(Object_145184360*, void*);   // 0x0000000145184360
void* sub_000000014518DF80(void*);   // 0x000000014518DF80

// 0x000000014518B1C0
void* sub_000000014518B1C0(Object_14518B1C0* pArg1, void* pArg2)
{
    sub_0000000140345250(pArg1);
    pArg1->p00 = g_0000000149395558;
    void* pLocal1 = sub_0000000140335550((void*)0x60, &pArg1->n10);
    void* pLocal2 = sub_000000014518DF80(pArg2);
    sub_0000000145184360((Object_145184360*)pLocal1, pLocal2);
    return pArg1;
}
