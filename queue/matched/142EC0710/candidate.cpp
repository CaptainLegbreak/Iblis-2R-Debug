// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EC0710;
struct Object_142EC0710
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                  // 0x08
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000142EC2590(void*, void*);   // 0x0000000142EC2590

// 0x0000000142EC0710
void sub_0000000142EC0710(Object_142EC0710* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n00);
    void* pLocal2 = &pArg1->n08;
    sub_0000000142EC2590(pLocal2, &pArg2);
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
}
