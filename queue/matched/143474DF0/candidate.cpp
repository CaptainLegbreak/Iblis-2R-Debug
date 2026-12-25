// The code of 0x0000000143475760 with other addresses and constants; the names are placeholders.
struct Object_143474DF0;
struct Object_143474DF0_1;
struct Object_143474DF0_2;
struct Object_143474DF0
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_143474DF0_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_143474DF0_2
{
    Object_143474DF0_1* p00;            // 0x00
};

void* sub_00000001434747B0(void*);   // 0x00000001434747B0

// 0x0000000143474DF0
void sub_0000000143474DF0(Object_143474DF0* pArg1, void* pArg2)
{
    Object_143474DF0_2* pLocal1 = (Object_143474DF0_2*)sub_00000001434747B0(&pArg1->n150);
    void* pLocal2 = pLocal1->p00->p40;
    ((void (*)(void*, void*))pLocal2)(pLocal1, pArg2);
}
