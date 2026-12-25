// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C2E140;
struct Object_142C2E140_1;
struct Object_142C2E140_1
{
    char _unk0x00[0x1F0];
};
struct Object_142C2E140
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
float sub_00000001412CEAA0(void*);   // 0x00000001412CEAA0
void* sub_00000001413D48A0(void*);   // 0x00000001413D48A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142C36480(void*);   // 0x0000000142C36480
void* sub_0000000142C991B0(void*, void*);   // 0x0000000142C991B0
void* sub_0000000142CF4BC0(void*, void*);   // 0x0000000142CF4BC0

// 0x0000000142C2E140
void sub_0000000142C2E140(Object_142C2E140* pArg1, int nArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2E140_1 tLocal2;
    sub_0000000142CF4BC0(pLocal1, sub_0000000142C991B0(&tLocal2, sub_0000000142C36480(pArg3)));
    sub_00000001412CEAA0(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D48A0(&pArg1->n48);
}
