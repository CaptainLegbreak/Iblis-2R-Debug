// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1408C2D20;
struct Object_1415B01F0;
struct Object_143F832D0;
struct Object_143F832D0
{
    char _unk0x00[0x558];
    unsigned char n558;                 // 0x558
    char _unk0x559[0x3DF];
    unsigned char n938;                 // 0x938
};
struct Interface_143F832D0
{
    virtual void vf0();
    virtual void vf1();
};

void* sub_000000014069E4D0(void*, void*);   // 0x000000014069E4D0
void* sub_00000001408C2D20(Object_1408C2D20*, void*);   // 0x00000001408C2D20
void sub_00000001415B01F0(Object_1415B01F0*);   // 0x00000001415B01F0
void sub_00000001415B0B50(void*, void*);   // 0x00000001415B0B50

// 0x0000000143F832D0
void sub_0000000143F832D0(Object_143F832D0* pArg1)
{
    void* pLocal1 = &pArg1->n558;
    sub_00000001408C2D20((Object_1408C2D20*)pLocal1, &pArg1->n938);
    ((Interface_143F832D0*)(&pArg1->n558))->vf1();
    void* pLocal2 = &pArg1->n558;
    void* pLocal3;
    sub_00000001415B0B50(pArg1, sub_000000014069E4D0(pLocal2, &pLocal3));
    sub_00000001415B01F0((Object_1415B01F0*)pArg1);
}
