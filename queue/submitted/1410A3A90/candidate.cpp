// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410A3A90;
struct Object_1410A3A90_1;
struct Object_1410A3A90_2;
struct Object_1410A3A90_3;
struct Object_1410E7470_Arg2;
struct Object_1410E7470_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1410A3A90_3
{
    void* _unk0x00[2];
};
struct Object_1410A3A90_2
{
    void* _unk0x00[2];
};
struct Object_1410A3A90_1
{
    void* _unk0x00[4];
};
struct Object_1410A3A90
{
    unsigned char n00;                      // 0x00
};

void sub_00000001410E7470(void*, Object_1410E7470_Arg2);   // 0x00000001410E7470
void* sub_00000001410FFCA0(void*, void*, unsigned char);   // 0x00000001410FFCA0
void* sub_0000000141101700(void*, void*, void*);   // 0x0000000141101700
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x00000001410A3A90
void sub_00000001410A3A90(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1410A3A90 tLocal2 = {};
    Object_1410A3A90_1 tLocal3;
    void* pLocal4 = sub_00000001410FFCA0(pLocal1, &tLocal3, tLocal2.n00);
    Object_1410A3A90_2 tLocal5;
    Object_1410A3A90_3 tLocal6;
    tLocal6 = *(Object_1410A3A90_3*)sub_0000000141101700(&tLocal5, pArg2, &pLocal1);
    sub_00000001410E7470(pLocal4, *(Object_1410E7470_Arg2*)(&tLocal6));
}
