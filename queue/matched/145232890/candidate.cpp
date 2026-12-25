// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145232890)(void*, short);
struct Object_14516E360;
struct Object_145232890;
struct Object_145232890_1;
struct Object_145232890_2;
struct Object_145232890_2
{
    char _unk0x00[0x38];
};
struct Object_145232890_1
{
    char _unk0x00[0x10];
    Fn_145232890 p10;                       // 0x10
};
struct Object_145232890
{
    char _unk0x00[0x40];
    Object_145232890_1** p40;               // 0x40
    char _unk0x48[0x270];
    unsigned char n2B8;                     // 0x2B8
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
bool sub_000000014515F220(void*);   // 0x000000014515F220
void* sub_0000000145167E40(void*);   // 0x0000000145167E40
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void* sub_00000001451945A0(void*, void*);   // 0x00000001451945A0

// 0x0000000145232890
void sub_0000000145232890(Object_145232890* pArg1)
{
    if (sub_000000014515F220(&pArg1->n2B8))
    {
        Object_145232890_1** pLocal1 = pArg1->p40;
        Fn_145232890 pLocal2 = (*pArg1->p40)->p10;
        unsigned short nLocal3 = sub_000000014516E360((Object_14516E360*)(&pArg1->n2B8));
        pLocal2(pLocal1, nLocal3);
    }
    Object_145232890_2 tLocal4 = {};
    sub_0000000145167E40(&tLocal4);
    sub_00000001451945A0(&pArg1->n2B8, &tLocal4);
    sub_0000000145157E50(&tLocal4);
}
