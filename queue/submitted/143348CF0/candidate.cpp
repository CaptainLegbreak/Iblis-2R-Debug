// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143348CF0;
struct Object_143348CF0_1;
struct Object_143348CF0_1
{
    char _unk0x00[0x30];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4A7];
    unsigned char n4D8;                     // 0x4D8
};
struct Object_143348CF0
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x2C];
    Object_143348CF0_1* p68;                // 0x68
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_00000001432F9050(void*, int, void*, void*);   // 0x00000001432F9050
void sub_000000014333DF70(void*, void*);   // 0x000000014333DF70
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143348CF0
void sub_0000000143348CF0(Object_143348CF0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    if (pArg1->p68->n4D8)
    {
        sub_00000001432F9050(pArg1->p68, pArg1->n38, pArg1, pLocal1);
        return;
    }
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->p68->n30);
    sub_000000014333DF70(pArg1, pLocal1);
    sub_0000000140A26BD0(&pLocal2);
}
