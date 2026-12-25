// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Owner_00000001413418C0;
struct Object_1415F2BD0;
struct Object_1415F2BD0_1;
struct Object_1415F2BD0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x17];
    Object_1415F2BD0_1* p570;           // 0x570
};
struct Object_1415F2BD0_1
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

namespace Widget { 
void Update(Owner_00000001413418C0*);   // 0x00000001415B02A0
}
void sub_00000001415F3C40(void*);   // 0x00000001415F3C40
void* sub_00000001415F6580(void*);   // 0x00000001415F6580

// 0x00000001415F2BD0
void sub_00000001415F2BD0(Object_1415F2BD0* pArg1)
{
    if (sub_00000001415F6580(&pArg1->n558) > (void*)0)
    {
        sub_00000001415F3C40(pArg1);
    }
    ((void (*)(void*))pArg1->p570->p10)(&pArg1->p570);
    Widget::Update((Owner_00000001413418C0*)pArg1);
}
