// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_0000000142E707A0_Record;
struct Object_1430A3E90;
struct Object_1430A3E90_1;
struct Object_1430A3E90
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_1430A3E90_1
{
    void* p00;                          // 0x00
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142EC0650(void*, void*);   // 0x0000000142EC0650

// 0x00000001430A3E90
void sub_00000001430A3E90(Object_1430A3E90_1* pArg1)
{
    void* pLocal1 = &((Object_1430A3E90*)sub_0000000142B782F0())->n348;
    void* pLocal2 = pArg1->p00;
    sub_0000000142EC0650(pLocal1, pLocal2);
}
