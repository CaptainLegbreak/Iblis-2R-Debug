// The code of 0x0000000143234320 with other addresses and constants; the names are placeholders.
struct Object_143234370;
struct Object_143234370_1;
struct Object_143234370
{
    char _unk0x00[0x2E0];
    void* p2E0;                         // 0x2E0
};
struct Object_143234370_1
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};


// 0x0000000143234370
void sub_0000000143234370(Object_143234370* pArg1, int nArg2, void* pArg3)
{
    Object_143234370_1* pLocal1 = (Object_143234370_1*)pArg1->p2E0;
    ((void (*)(void*, int, void*))pLocal1->p18)(pArg1, nArg2, pArg3);
}
