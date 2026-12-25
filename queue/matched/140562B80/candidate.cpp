// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140562B80;
struct Object_140562B80_1;
struct Object_140562B80_2;
struct Object_140562B80_3;
struct Object_140562B80_4;
struct Object_140562B80_4
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_140562B80_3
{
    void* _unk0x00[4];
};
struct Object_140562B80_2
{
    void* _unk0x00[3];
};
#pragma pack(push, 1)
struct Object_140562B80_1
{
    char _unk0x00[0x5];
    int an05[1];                            // 0x05
};
#pragma pack(pop)
struct Object_140562B80
{
    void* _unk0x00[2];
};

extern char g_0000000149DCCC00[];   // 0x0000000149DCCC00
void* sub_0000000140564440(void*, int, int);   // 0x0000000140564440
bool sub_0000000140564810(void*, void*);   // 0x0000000140564810
void* sub_0000000140564C70(void*);   // 0x0000000140564C70
void* sub_00000001405664E0(void*, void*);   // 0x00000001405664E0
void* sub_0000000140566DB0(void*, void*, void*);   // 0x0000000140566DB0
void sub_0000000140B15000(void*, void*);   // 0x0000000140B15000

// 0x0000000140562B80
void sub_0000000140562B80(Object_140562B80_1* pArg1)
{
    Object_140562B80 tLocal1;
    sub_0000000140564440(&tLocal1, pArg1->an05[0], pArg1->an05[1]);
    Object_140562B80_2 tLocal2;
    sub_0000000140566DB0(g_0000000149DCCC00, &tLocal2, &tLocal1);
    Object_140562B80_3 tLocal3;
    if (sub_0000000140564810(&tLocal2, sub_00000001405664E0(g_0000000149DCCC00, &tLocal3)))
        return;
    void* pLocal4 = &((Object_140562B80_4*)sub_0000000140564C70(&tLocal2))->n10;
    sub_0000000140B15000(pLocal4, pArg1);
}
