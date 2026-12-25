// The code of 0x0000000143234450 with other addresses and constants; the names are placeholders.
struct Object_143234400;
struct Object_143234400_1;
struct Object_143234400
{
    char _unk0x00[0x2E0];
    void* p2E0;                         // 0x2E0
};
struct Object_143234400_1
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};


// 0x0000000143234400
void sub_0000000143234400(Object_143234400* pArg1, int nArg2, void* pArg3)
{
    Object_143234400_1* pLocal1 = (Object_143234400_1*)pArg1->p2E0;
    ((void (*)(void*, int, void*))pLocal1->p28)(pArg1, nArg2, pArg3);
}
