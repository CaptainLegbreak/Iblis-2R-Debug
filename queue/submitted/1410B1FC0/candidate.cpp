// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410B1FC0;
struct Object_1410B1FC0_1;
struct Object_1410B1FC0_2;
struct Object_1410B1FC0_3;
struct Object_1410E72E0_Arg2;
struct Object_1410E72E0_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1410B1FC0_3
{
    void* _unk0x00[2];
};
struct Object_1410B1FC0_2
{
    void* _unk0x00[2];
};
struct Object_1410B1FC0_1
{
    void* _unk0x00[4];
};
struct Object_1410B1FC0
{
    unsigned char n00;                      // 0x00
};

void sub_00000001410E72E0(void*, Object_1410E72E0_Arg2);   // 0x00000001410E72E0
void* sub_00000001410FFEB0(void*, void*, unsigned char);   // 0x00000001410FFEB0
void* sub_00000001411014B0(void*, void*, void*);   // 0x00000001411014B0
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
int sub_0000000143701630();   // 0x0000000143701630

// 0x00000001410B1FC0
void sub_00000001410B1FC0()
{
    int nLocal1 = sub_0000000143701630();
    void* pLocal2 = sub_00000001416F7360(sub_00000001416F7130());
    Object_1410B1FC0 tLocal3 = {};
    Object_1410B1FC0_1 tLocal4;
    void* pLocal5 = sub_00000001410FFEB0(pLocal2, &tLocal4, tLocal3.n00);
    Object_1410B1FC0_2 tLocal6;
    Object_1410B1FC0_3 tLocal7;
    tLocal7 = *(Object_1410B1FC0_3*)sub_00000001411014B0(&tLocal6, &nLocal1, &pLocal2);
    sub_00000001410E72E0(pLocal5, *(Object_1410E72E0_Arg2*)(&tLocal7));
}
