// The code of 0x000000014154BBE0 with other addresses and constants; the names are placeholders.
struct Object_143FC3400;
struct Object_143FC3400_1;
struct Object_143FC3400_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_143FC3400
{
    char _unk0x00[0x144];
};

void sub_0000000143FC1E70(void*, void*, void*);   // 0x0000000143FC1E70
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143FC2500(void*, void*, void*);   // 0x0000000143FC2500
void* sub_0000000143FC34C0(void*, void*, void*, void*);   // 0x0000000143FC34C0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143FC3400
void* sub_0000000143FC3400(Object_143FC3400** pArg1, Object_143FC3400* pArg2, void* pArg3, void* pArg4)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_143FC3400_1 tLocal2;
    sub_0000000143FC34C0(pArg1, &tLocal2, pArg2, pArg3);
    sub_0000000143FC2500(tLocal2.p00, tLocal2.p08, pArg4);
    sub_0000000143FC1E70(tLocal2.p08, tLocal2.p10, pArg4);
    return &(*pArg1)[nLocal1];
}
