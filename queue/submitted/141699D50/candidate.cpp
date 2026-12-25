// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1415B02A0_1;
struct Object_1415B7850;
struct Object_141699D50;
struct Object_141699D50
{
    char _unk0x00[0x90];
    int n90;                            // 0x90
    char _unk0x94[0xAC];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x13F];
    unsigned char n280;                 // 0x280
};
struct Interface_141699D50
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Interface_141699D50_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415B7850(Object_1415B7850*, int);   // 0x00000001415B7850

// 0x0000000141699D50
void sub_0000000141699D50(Object_141699D50* pArg1)
{
    ((Interface_141699D50*)(&pArg1->n140))->vf2();
    ((Interface_141699D50_1*)(&pArg1->n280))->vf2();
    void* pLocal1 = &pArg1->n140;
    sub_00000001415B7850((Object_1415B7850*)pLocal1, pArg1->n90);
    void* pLocal2 = &pArg1->n280;
    sub_00000001415B7850((Object_1415B7850*)pLocal2, pArg1->n90);
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
