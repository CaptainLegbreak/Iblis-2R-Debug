// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14535DED0;
struct Object_14535DED0_1;
struct Object_14535F5F0_Arg2;
struct Object_14535F5F0_Arg2
{
    char _unk0x00[0x18];
};
struct Object_14535DED0_1
{
    void* _unk0x00[3];
};
struct Object_14535DED0
{
    char _unk0x00[0x28];
};

int sub_000000014535E350(void*, void*);   // 0x000000014535E350
void* sub_000000014535F5F0(void*, Object_14535F5F0_Arg2);   // 0x000000014535F5F0
void* sub_000000014535FFC0(void*, void*, void*, void*);   // 0x000000014535FFC0
void sub_00000001453604C0(void*);   // 0x00000001453604C0

// 0x000000014535DED0
int sub_000000014535DED0(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_14535DED0 tLocal1;
    Object_14535DED0_1 tLocal2;
    sub_000000014535F5F0(&tLocal1, *(Object_14535F5F0_Arg2*)sub_000000014535FFC0(&tLocal2, pArg1, &pArg2, &nArg3));
    int nLocal3 = sub_000000014535E350(pArg1, &tLocal1);
    sub_00000001453604C0(&tLocal1);
    return nLocal3;
}
