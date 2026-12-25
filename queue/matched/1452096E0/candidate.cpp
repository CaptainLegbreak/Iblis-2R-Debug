// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451CD7F0;
struct Object_1452096E0;
struct Object_1452096E0_1;
struct Object_1452096E0_2;
struct Object_14520C780_Arg2;
struct Object_14520C780_Arg2
{
    char _unk0x00[0x10];
};
struct Object_1452096E0_2
{
    void* _unk0x00[2];
};
struct Object_1452096E0_1
{
    char _unk0x00[0x28];
};
struct Object_1452096E0
{
    char _unk0x00[0x28];
    Object_1451CD7F0* p28;                  // 0x28
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140C8B890(void*);   // 0x0000000140C8B890
void sub_00000001451CD7F0(Object_1451CD7F0*, void*, void*);   // 0x00000001451CD7F0
void sub_000000014520AEC0(void*, void*);   // 0x000000014520AEC0
void* sub_000000014520C780(void*, Object_14520C780_Arg2);   // 0x000000014520C780
void* sub_0000000145210300(void*, void*, void*);   // 0x0000000145210300

// 0x00000001452096E0
void sub_00000001452096E0(Object_1452096E0* pArg1, void* pArg2, void* pArg3)
{
    Buffer tLocal1;
    sub_000000014520AEC0(&tLocal1, pArg3);
    Object_1451CD7F0* pLocal2 = pArg1->p28;
    Object_1452096E0_1 tLocal3;
    Object_1452096E0_2 tLocal4;
    sub_000000014520C780(&tLocal3, *(Object_14520C780_Arg2*)sub_0000000145210300(&tLocal4, pArg1, &pArg2));
    sub_00000001451CD7F0(pLocal2, &tLocal1, &tLocal3);
    sub_0000000140C8B890(&tLocal3);
    FreeBuffer(tLocal1);
}
