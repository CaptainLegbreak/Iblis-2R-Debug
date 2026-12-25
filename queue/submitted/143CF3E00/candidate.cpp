// The code of 0x00000001431C99D0 with other addresses and constants; the names are placeholders.
struct Object_140F80B00;
struct Object_140F80B00_2;
struct Object_143CF3E00;
struct Object_143CF3E00_1;
struct Object_143CF3E00
{
    void* p00;                              // 0x00
    char _unk0x08[0x38];
    void* p40;                             // 0x40
    unsigned char n48;                     // 0x48
};
struct Object_143CF3E00_1
{
    char _unk0x00[0x40];
    void* p40;                             // 0x40
    unsigned char n48;                     // 0x48
};

extern char g_0000000145D98540[];   // 0x0000000145D98540
void* sub_00000001403FBAB0(void*, void*);   // 0x00000001403FBAB0
void* sub_0000000140F80B00(Object_140F80B00*, Object_140F80B00_2*);   // 0x0000000140F80B00
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143CF3E00
void* sub_0000000143CF3E00(Object_143CF3E00* pArg1, Object_143CF3E00_1* pArg2)
{
    sub_0000000140F80B00((Object_140F80B00*)pArg1, (Object_140F80B00_2*)pArg2);
    pArg1->p00 = g_0000000145D98540;
    pArg1->p40 = pArg2->p40;
    void* pLocal1 = &pArg1->n48;
    sub_00000001403FBAB0(pLocal1, &pArg2->n48);
    return pArg1;
}
