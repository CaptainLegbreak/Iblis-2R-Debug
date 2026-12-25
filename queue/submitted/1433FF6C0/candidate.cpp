// The code of 0x000000014347FFE0 with other addresses and constants; the names are placeholders.
struct Object_1433FF6C0;
struct Object_1433FF6C0_1;
struct Object_1433FF6C0
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};
struct Object_1433FF6C0_1
{
    Object_1433FF6C0* p00;              // 0x00
};


// 0x00000001433FF6C0
void sub_00000001433FF6C0(Object_1433FF6C0_1* pArg1, int nArg2, int nArg3)
{
    void* pLocal1 = pArg1->p00->p38;
    ((void (*)(void*, int, int))pLocal1)(pArg1, nArg2, nArg3);
}
