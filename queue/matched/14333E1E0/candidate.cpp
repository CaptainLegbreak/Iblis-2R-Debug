// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14333E1E0;
struct Object_14333E1E0_1;
struct Object_14333E1E0_2;
struct Object_14333E1E0_2
{
    void* _unk0x00[2];
};
struct Object_14333E1E0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4A7];
    unsigned char n4D8;                     // 0x4D8
    unsigned char n4D9;                     // 0x4D9
};
struct Object_14333E1E0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x2C];
    Object_14333E1E0_1* p68;                // 0x68
    char _unk0x70[0x8];
    unsigned char n78;                      // 0x78
};

extern void* g_00000001481A02E0;   // 0x00000001481A02E0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_00000001432F5FC0(void*, void*, void*);   // 0x00000001432F5FC0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001432F69F0(void*);   // 0x00000001432F69F0
void sub_00000001432F9050(void*, int, void*, void*);   // 0x00000001432F9050
void sub_000000014333DF70(void*, void*);   // 0x000000014333DF70
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014333E1E0
void* sub_000000014333E1E0(Object_14333E1E0* pArg1, Object_14101D360* pArg2)
{
    if (pArg1->p68->n4D8)
    {
        if (pArg1->p68->n4D9)
        {
            sub_000000014101D360(pArg2, 0);
            return pArg2;
        }
        sub_00000001432F9050(pArg1->p68, pArg1->n38, pArg1, &pArg1->n78);
    }
    else
    {
        Object_14333E1E0_2 tLocal1;
        sub_0000000140A26B90(&tLocal1, &pArg1->p68->n30);
        sub_00000001432F69F0(pArg1->p68);
        sub_000000014333DF70(pArg1, &pArg1->n78);
        sub_0000000140A26BD0(&tLocal1);
    }
    if (!sub_00000001432F5FC0(pArg1->p68, &pArg1->n78, g_00000001481A02E0))
    {
        sub_000000014101D360(pArg2, 1);
        return pArg2;
    }
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
