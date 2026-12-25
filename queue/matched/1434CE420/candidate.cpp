// The code of 0x000000014587B2B0 with other addresses and constants; the names are placeholders.
struct Object_1434CE420;
struct Object_1434CE420_1;
struct Object_1434CE420
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};
struct Object_1434CE420_1
{
    Object_1434CE420* p00;              // 0x00
};


// 0x00000001434CE420
void sub_00000001434CE420(Object_1434CE420_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00->p30;
    ((void (*)(void*, void*, void*))pLocal1)(pArg1, pArg2, pArg3);
}
