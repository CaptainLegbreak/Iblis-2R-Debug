// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14332AC50;
struct Object_1432FA310;
struct Object_1432FA310_1;
struct Object_1432FA310
{
    char _unk0x00[0x20];
    void* p20;                          // 0x20
    void* p28;                          // 0x28
    void* p30;                          // 0x30
    char _unk0x38[0x30];
    Object_1432FA310_1* p68;            // 0x68
    char _unk0x70[0x58];
    void* pC8;                          // 0xC8
};
struct Object_1432FA310_1
{
    char _unk0x00[0x2D0];
    unsigned char n2D0;                 // 0x2D0
};

struct Object_1433B7F00
{
    void sub_00000001433B7F00(void*);   // 0x00000001433B7F00
    void* _unk0x00[1];
};
void sub_000000014332AC50(Object_14332AC50*);   // 0x000000014332AC50

// 0x00000001432FA310
void sub_00000001432FA310(Object_1432FA310* pArg1)
{
    sub_000000014332AC50((Object_14332AC50*)pArg1);
    pArg1->p20 = 0;
    pArg1->p28 = 0;
    pArg1->p30 = 0;
    if (pArg1->pC8)
    {
        ((Object_1433B7F00*)(&pArg1->p68->n2D0))->sub_00000001433B7F00(pArg1->pC8);
        pArg1->pC8 = 0;
    }
}
