// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1408966B0;
struct Object_1415B7850;
struct Object_1416B3EF0;
struct Object_1416B3EF0
{
    char _unk0x00[0x680];
    unsigned char n680;                 // 0x680
    char _unk0x681[0x507];
    unsigned char nB88;                 // 0xB88
};
struct Interface_1416B3EF0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

int sub_00000001408966B0(Object_1408966B0*);   // 0x00000001408966B0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850
void sub_00000001415DA280(void*);   // 0x00000001415DA280

// 0x00000001416B3EF0
void sub_00000001416B3EF0(Object_1416B3EF0* pArg1)
{
    sub_00000001415DA280(pArg1);
    void* pLocal1 = &pArg1->nB88;
    sub_00000001415B7850((Object_1415B7850*)pLocal1, sub_00000001408966B0((Object_1408966B0*)(&pArg1->n680)));
    ((Interface_1416B3EF0*)(&pArg1->nB88))->vf2();
}
