// The code of 0x000000014154BBE0 with other addresses and constants; the names are placeholders.
struct Object_1406C93F0;
struct Object_1406C93F0_1;
struct Object_1406C93F0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_1406C93F0
{
    char _unk0x00[0x34];
};

void sub_00000001406C6D40(void*, void*, void*);   // 0x00000001406C6D40
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001406C7150(void*, void*, void*);   // 0x00000001406C7150
void* sub_00000001406C94B0(void*, void*, void*, void*);   // 0x00000001406C94B0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001406C93F0
void* sub_00000001406C93F0(Object_1406C93F0** pArg1, Object_1406C93F0* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_1406C93F0_1 tLocal2;
    sub_00000001406C94B0(pArg1, &tLocal2, pArg2, pArg3);
    sub_00000001406C7150(tLocal2.p00, tLocal2.p08, pArg4);
    sub_00000001406C6D40(tLocal2.p08, tLocal2.p10, pArg4);
    return &(*pArg1)[nLocal1];
}
