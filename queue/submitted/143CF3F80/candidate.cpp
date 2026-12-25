// The code of 0x0000000143FB8BF0 with other addresses and constants; the names are placeholders.
struct Object_143CF3F80;
struct Object_143CF3F80_1;
struct Object_143CF3F80
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    unsigned char n40;                      // 0x40
};
struct Object_143CF3F80_1
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

extern char g_0000000145C3CC48[];   // 0x0000000145C3CC48
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001405D8C00(void*, void*);   // 0x00000001405D8C00
void sub_0000000140F80B00(void*, void*);   // 0x0000000140F80B00
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143CF3F80
void* sub_0000000143CF3F80(Object_143CF3F80* pArg1, Object_143CF3F80_1* pArg2)
{
    sub_0000000140F80B00(pArg1, pArg2);
    pArg1->p00 = g_0000000145C3CC48;
    void* pLocal1 = &pArg1->n40;
    sub_00000001405D8C00(pLocal1, &pArg2->n40);
    return pArg1;
}
