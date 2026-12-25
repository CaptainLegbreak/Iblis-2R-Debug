// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14110F130;
struct Object_141122FD0;
struct Object_141132940;
struct Object_141132940_1;
struct Object_141132940_2;
#pragma pack(push, 1)
struct Object_141132940_2
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)
struct Object_141132940_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
#pragma pack(push, 1)
struct Object_141132940
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)

void* sub_00000001410F1320(void*);   // 0x00000001410F1320
void* sub_000000014110F130(Object_14110F130*, long long);   // 0x000000014110F130
void* sub_0000000141122FD0(Object_141122FD0*);   // 0x0000000141122FD0
void sub_000000014112E0A0(void*);   // 0x000000014112E0A0

// 0x0000000141132940
void sub_0000000141132940(Object_141132940_1* pArg1, void* pArg2)
{
    Object_141132940 tLocal1;
    tLocal1 = *(Object_141132940*)sub_00000001410F1320(sub_0000000141122FD0((Object_141122FD0*)(&pArg1->n48)));
    Object_141132940_2 tLocal2;
    tLocal2 = *(Object_141132940_2*)sub_00000001410F1320(&tLocal1);
    Object_14110F130* pLocal3 = (Object_14110F130*)(&pArg1->n48);
    *(Object_141132940_2*)sub_000000014110F130(pLocal3, (long long)pArg2) = tLocal2;
    sub_000000014112E0A0(&pArg1->n48);
}
