// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14360E5F0;
struct Object_14360E5F0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};

bool sub_00000001403387D0(void*, int);   // 0x00000001403387D0
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_00000001419662E0(void*, void*, int);   // 0x00000001419662E0
void sub_000000014360F090(void*);   // 0x000000014360F090
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014360E5F0
void sub_000000014360E5F0(Object_14360E5F0* pArg1)
{
    if (!sub_00000001403387D0(&pArg1->n30, 0))
    {
        void* pLocal1;
        sub_0000000140A26B90(&pLocal1, &pArg1->n10);
        unsigned char nLocal2 = 1;
        sub_00000001419662E0(&pArg1->n30, &nLocal2, 0);
        sub_000000014360F090(pArg1);
        sub_0000000140A26BD0(&pLocal1);
    }
}
