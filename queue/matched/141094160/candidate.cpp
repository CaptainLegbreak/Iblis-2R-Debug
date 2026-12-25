// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_141094160)(void*);
struct Object_141094160;
struct Object_141094160_1;
struct Object_141094160_1
{
    char _unk0x00[0x90];
    Fn_141094160 p90;                       // 0x90
};
struct Object_141094160
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    Object_141094160_1* p20;                // 0x20
};

void sub_0000000140679D10(void*);   // 0x0000000140679D10
// iblis: differs its verified types are not declared in this unit
void* sub_000000014068A2A0(void*);   // 0x000000014068A2A0
// iblis: differs its verified types are not declared in this unit

// 0x0000000141094160
void sub_0000000141094160(void* pArg1)
{
    if (((Object_141094160*)pArg1)->p20 && ((Object_141094160*)pArg1)->p20->p90)
    {
        Fn_141094160 pLocal1 = ((Object_141094160*)pArg1)->p20->p90;
        void* pLocal2 = sub_000000014068A2A0(&((Object_141094160*)pArg1)->n00);
        pLocal1(pLocal2);
    }
    sub_0000000140679D10(&((Object_141094160*)pArg1)->n00);
}
