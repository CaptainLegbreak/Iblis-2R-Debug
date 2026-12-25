// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412300F0;
struct Object_1412300F0_1;
struct Object_1412300F0_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x27];
};
struct Object_1412300F0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001412BBCC0(void*);   // 0x00000001412BBCC0
float sub_00000001412CE2F0(void*);   // 0x00000001412CE2F0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_00000001413D25A0(void*);   // 0x00000001413D25A0
void* sub_00000001413F5DB0(void*, void*);   // 0x00000001413F5DB0

// 0x00000001412300F0
void sub_00000001412300F0(Object_1412300F0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_1412300F0_1 tLocal2;
    sub_000000014052EE80(&tLocal2);
    sub_00000001412BBCC0(&tLocal2.nB8);
    sub_00000001413F5DB0(pLocal1, &tLocal2);
    sub_00000001412CE2F0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D25A0(&pArg1->n48);
}
