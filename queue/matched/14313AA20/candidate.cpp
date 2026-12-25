// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000142E707A0_Record;
struct Object_14313AA20;
struct Object_14313AA20_1;
struct Object_14313AA20
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_14313AA20_1
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC03D0(void*, void*);   // 0x0000000142EC03D0

// 0x000000014313AA20
void sub_000000014313AA20(Object_14313AA20_1* pArg1)
{
    void* pLocal1 = &((Object_14313AA20*)sub_0000000142B782F0())->n348;
    void* pLocal2 = pArg1->p00;
    sub_0000000142EC03D0(pLocal1, pLocal2);
    pArg1->p08 = 0;
}
