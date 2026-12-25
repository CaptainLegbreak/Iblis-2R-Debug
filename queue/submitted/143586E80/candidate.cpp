// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143587D70;
struct Object_143586E80;
struct Object_143586E80_1;
struct Object_143586E80
{
    char _unk0x00[0x60];
    unsigned char n60;                  // 0x60
    char _unk0x61[0xFF];
    unsigned char n160;                 // 0x160
};
struct Object_143586E80_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000143587D70(Object_143587D70*, double);   // 0x0000000143587D70
void* sub_000000014358A4B0(void*, void*);   // 0x000000014358A4B0

// 0x0000000143586E80
void sub_0000000143586E80(Object_143586E80* pArg1, int nArg2)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n160);
    Object_143586E80_1* pLocal2 = (Object_143586E80_1*)sub_000000014358A4B0(&pArg1->n60, &nArg2);
    if (!pLocal2)
    {
        ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
        return;
    }
    void* pLocal3 = pLocal2->p08;
    double fLocal4 = 5.0;
    sub_0000000143587D70((Object_143587D70*)pLocal3, 5.0);
    ((sub_00000001433997B0_Guard*)(&pLocal1))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
}
