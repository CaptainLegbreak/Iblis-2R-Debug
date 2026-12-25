// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14333E600;
struct Object_14333E600_1;
struct Object_14333E600_2;
struct Object_14333E600_2
{
    void* _unk0x00[2];
};
struct Object_14333E600_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4A7];
    unsigned char n4D8;                     // 0x4D8
};
struct Object_14333E600
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x2C];
    Object_14333E600_1* p68;                // 0x68
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void sub_00000001432F69F0(void*);   // 0x00000001432F69F0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001432F9110(void*, int, void*);   // 0x00000001432F9110

// 0x000000014333E600
void* sub_000000014333E600(Object_14333E600* pArg1, Object_14101D360* pArg2)
{
    if (pArg1->p68->n4D8)
        sub_00000001432F9110(pArg1->p68, pArg1->n38, pArg1);
    else
    {
        Object_14333E600_2 tLocal1;
        sub_0000000140A26B90(&tLocal1, &pArg1->p68->n30);
        sub_00000001432F69F0(pArg1->p68);
        sub_0000000140A26BD0(&tLocal1);
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
