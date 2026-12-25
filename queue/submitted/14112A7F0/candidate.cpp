// The code of 0x0000000141A144C0 with other addresses and constants; the names are placeholders.
struct Object_14112A7F0;
struct Object_14112A7F0_1;
struct Object_14112A7F0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_14112A7F0
{
    char _unk0x00[0xB8];
};

void* sub_00000001410D6AB0(void*, void*, unsigned char);   // 0x00000001410D6AB0
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void* sub_000000014112CB60(void*, void*, void*, void*);   // 0x000000014112CB60
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x000000014112A7F0
void* sub_000000014112A7F0(Object_14112A7F0** pArg1, Object_14112A7F0* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_14112A7F0_1 tLocal2;
    sub_000000014112CB60(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        sub_00000001410D6AB0(tLocal2.p08, pArg3, nLocal3);
    }
    else
        sub_0000000140F67B60(tLocal2.p00, pArg3);
    return &(*pArg1)[nLocal1];
}
