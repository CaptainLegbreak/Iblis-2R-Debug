// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145232980)(void*, short, void*);
struct Object_145232980;
struct Object_145232980_1;
struct Object_145232980_2;
struct Object_145232980_3;
struct Object_145232980_3
{
    char _unk0x00[0x28];
};
struct Object_145232980_2
{
    void* _unk0x00[6];
};
struct Object_145232980_1
{
    char _unk0x00[0x40];
    Object_145232980** p40;                 // 0x40
};
struct Object_145232980
{
    char _unk0x00[0x8];
    Fn_145232980 p08;                       // 0x08
};

void sub_00000001451ECF80(void*);   // 0x00000001451ECF80
void* sub_0000000145238840(void*, void*);   // 0x0000000145238840
void* sub_00000001452478C0(void*, void*, void*);   // 0x00000001452478C0

// 0x0000000145232980
void sub_0000000145232980(Object_145232980_1* pArg1, unsigned short nArg2, void* pArg3)
{
    Object_145232980** pLocal1 = pArg1->p40;
    Fn_145232980 pLocal2 = (*pArg1->p40)->p08;
    Object_145232980_2 tLocal3;
    Object_145232980_2* pLocal4 = &tLocal3;
    Object_145232980_3 tLocal5;
    sub_0000000145238840(&tLocal5, sub_00000001452478C0(pLocal4, pArg1, pArg3));
    pLocal2(pLocal1, nArg2, &tLocal5);
    sub_00000001451ECF80(&tLocal5);
}
