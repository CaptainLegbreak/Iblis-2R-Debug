// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E6DF20;
struct Object_143E6DF20
{
    char _unk0x00[0x230];
    unsigned char n230;                     // 0x230
    char _unk0x231[0x7];
    unsigned char n238;                     // 0x238
};
struct sub_000000014033A950_Object
{
    void* _unk0x00[2];
};

void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_0000000140506D30(void*);   // 0x0000000140506D30
void* sub_0000000140506FF0(void*);   // 0x0000000140506FF0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143E37FE0(void*);   // 0x0000000143E37FE0
void sub_0000000143E57940(void*);   // 0x0000000143E57940

// 0x0000000143E6DF20
void sub_0000000143E6DF20(Object_143E6DF20* pArg1)
{
    sub_0000000143E37FE0(sub_0000000140506D30(sub_0000000140506FF0(pArg1)));
    sub_000000014033A950_Object tLocal1;
    sub_0000000140339D20(&tLocal1, &pArg1->n230);
    sub_0000000143E57940(pArg1);
    pArg1->n238 = 0;
    sub_000000014033A950(&tLocal1);
}
