// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6DEA0;
struct Object_143E6DEA0
{
    char _unk0x00[0x270];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                     // 0x278
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001404C9E60(void*);   // 0x00000001404C9E60
void* sub_00000001404CA190(void*);   // 0x00000001404CA190
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E37F90(void*);   // 0x0000000143E37F90
void sub_0000000143E57640(void*);   // 0x0000000143E57640

// 0x0000000143E6DEA0
void sub_0000000143E6DEA0(Object_143E6DEA0* pArg1)
{
    sub_0000000143E37F90(sub_00000001404C9E60(sub_00000001404CA190(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n270);
    sub_0000000143E57640(pArg1);
    pArg1->n278 = 0;
    sub_000000014033A950(&tLocal1);
}
