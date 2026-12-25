// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143928C00;
struct Object_143928C00_1;
struct Object_143928C00_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x2F];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x2F];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x27];
    unsigned char nC8;                      // 0xC8
};
struct Object_143928C00
{
    void* _unk0x00[2];
};

void* sub_000000014383D810(void*, void*, unsigned char);   // 0x000000014383D810
void sub_000000014383DA70(void*);   // 0x000000014383DA70
void sub_0000000143858CD0(void*);   // 0x0000000143858CD0
void sub_0000000143928CC0(void*);   // 0x0000000143928CC0
void sub_000000014392A070(void*);   // 0x000000014392A070
void sub_000000014392A0D0(void*);   // 0x000000014392A0D0
int sub_000000014395F830(void*);   // 0x000000014395F830

// 0x0000000143928C00
int sub_0000000143928C00(Object_143928C00_1* pArg1)
{
    Object_143928C00 tLocal1;
    sub_000000014383D810(&tLocal1, &pArg1->n70, 1);
    sub_0000000143928CC0(pArg1);
    sub_000000014383DA70(&tLocal1);
    sub_0000000143858CD0(&pArg1->nC8);
    sub_000000014392A0D0(&pArg1->nA0);
    sub_0000000143858CD0(&pArg1->n70);
    sub_000000014395F830(&pArg1->n60);
    sub_000000014392A070(&pArg1->n40);
    sub_0000000143858CD0(&pArg1->n10);
    return sub_000000014395F830(&pArg1->n00);
}
