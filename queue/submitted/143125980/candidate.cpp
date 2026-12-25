// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143125980;
struct Owner_1409143E0;
struct sub_0000000142E707A0_Record;
struct Object_143125980
{
    char _unk0x00[0x5C0];
    void* p5C0;                             // 0x5C0
    void* p5C8;                             // 0x5C8
    unsigned char n5D0;                     // 0x5D0
    char _unk0x5D1[0x267];
    unsigned char n838;                     // 0x838
};
struct sub_0000000142E707A0_Record
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};

sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_0000000142C9EB00(void*);   // 0x0000000142C9EB00
// iblis: differs a destructor, called for a part of the object
void sub_0000000142EC00B0(void*, void*);   // 0x0000000142EC00B0
void sub_0000000142EC05D0(void*, void*);   // 0x0000000142EC05D0
void sub_00000001430D3800(Owner_1409143E0*);   // 0x00000001430D3800

// 0x0000000143125980
void sub_0000000143125980(Object_143125980* pArg1)
{
    if (pArg1->p5C8)
    {
        sub_0000000142E707A0_Record* pLocal1 = sub_0000000142B782F0();
        void* pLocal2 = &pLocal1->n348;
        sub_0000000142EC05D0(pLocal2, pArg1->p5C8);
        void* pLocal3 = &pLocal1->n348;
        sub_0000000142EC00B0(pLocal3, pArg1->p5C0);
        pArg1->p5C0 = nullptr;
        sub_00000001430D3800((Owner_1409143E0*)(&pArg1->n5D0));
        sub_00000001430D3800((Owner_1409143E0*)(&pArg1->n838));
    }
    sub_0000000142C9EB00(&pArg1->n838);
    sub_0000000142C9EB00(&pArg1->n5D0);
}
