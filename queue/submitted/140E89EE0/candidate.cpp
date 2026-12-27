// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2StatListStrc;
struct UNIT;
struct Object_140E89EE0;
struct Object_140E89EE0_1;
struct Object_140E89EE0_2;
struct Object_140E89EE0_3;
struct Object_140E89EE0
{
    void* _unk0x00[2];
};
struct Object_140E89EE0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    int n0C;                            // 0x0C
};
struct Object_140E89EE0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_140E89EE0_3
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};

void* OBJMODE_ApplyShrineCurse(void*, void*, int, int, int, int, void*);   // 0x0000000140E88510
void sub_0000000140E8A780(UNIT*);   // 0x0000000140E8A780
void sub_0000000140E8A7A0(unsigned char, UNIT*, int, D2StatListStrc*);   // 0x0000000140E8A7A0

extern Object_140E89EE0 g_0000000145D71E60[];   // 0x0000000145D71E60
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E89EE0
void sub_0000000140E89EE0(unsigned char nArg1, Object_140E89EE0_2* pArg2, Object_140E89EE0_1* pArg3)
{
    Object_140E89EE0_3* pLocal1 = (Object_140E89EE0_3*)(g_0000000145D71E60 + (pArg3->n00));
    OBJMODE_ApplyShrineCurse(pArg2->p08, pArg2->p10, pArg3->n0C, 0, 11, pLocal1->n0C, (void*)sub_0000000140E8A7A0);
    sub_0000000140E8A780((UNIT*)pArg2->p10);
}
