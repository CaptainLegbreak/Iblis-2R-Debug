// The code of 0x000000014587B2B0 with other addresses and constants; the names are placeholders.
struct Object_14587B300;
struct Object_14587B300_1;
struct Object_14587B300
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_14587B300_1
{
    Object_14587B300* p00;              // 0x00
};


// 0x000000014587B300
void sub_000000014587B300(Object_14587B300_1* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p00->p10;
    ((void (*)(void*, void*, void*))pLocal1)(pArg1, pArg2, pArg3);
}
