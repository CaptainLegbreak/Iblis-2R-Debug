// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140562AF0;
struct Object_140562AF0_1;
struct Object_140562AF0_2;
struct Object_140562AF0_3;
struct Object_140564440;
struct Object_140562AF0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140562AF0_2
{
    void* _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_140562AF0_1
{
    char _unk0x00[0x6];
    int n06;                                // 0x06
    int an0A[1];                            // 0x0A
};
#pragma pack(pop)
struct Object_140562AF0
{
    void* _unk0x00[2];
};

extern char g_0000000149DCCB60[];   // 0x0000000149DCCB60
extern char g_0000000149DCCC00[];   // 0x0000000149DCCC00
void* sub_00000001405635E0(void*, void*, void*, void*);   // 0x00000001405635E0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140564440(Object_140564440*, int, int);   // 0x0000000140564440
void* sub_0000000140564C70(void*);   // 0x0000000140564C70
void sub_0000000140B14F90(void*, int);   // 0x0000000140B14F90

// 0x0000000140562AF0
void sub_0000000140562AF0(Object_140562AF0_1* pArg1)
{
    Object_140562AF0 tLocal1;
    sub_0000000140564440((Object_140564440*)(&tLocal1), pArg1->an0A[0], pArg1->an0A[1]);
    Object_140562AF0_2 tLocal2;
    void* pLocal3 = &((Object_140562AF0_3*)sub_0000000140564C70(sub_00000001405635E0(g_0000000149DCCC00, &tLocal2, &tLocal1, g_0000000149DCCB60)))->n10;
    sub_0000000140B14F90(pLocal3, pArg1->n06);
}
