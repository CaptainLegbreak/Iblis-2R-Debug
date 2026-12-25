// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1450EA610;
struct Object_1450EA610_1;
struct Object_1450EA610_2;
struct Object_1450EA610_3;
struct Object_1450EA610
{
    void* _unk0x00[1];
};
struct Object_1450EA610_1
{
    Object_1450EA610_2* p00;            // 0x00
};
struct Object_1450EA610_2
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x67];
    int n120;                           // 0x120
    char _unk0x124[0x5C];
    unsigned char n180;                 // 0x180
};
struct Object_1450EA610_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000142A21F50(void*, void*);   // 0x0000000142A21F50
void* sub_0000000142A22170(void*);   // 0x0000000142A22170
int sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014508FDA0(void*, void*);   // 0x000000014508FDA0
void sub_0000000145096900(void*, void*, int);   // 0x0000000145096900
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450EA610
void sub_00000001450EA610(Object_1450EA610_1* pArg1, void* pArg2)
{
    Object_1450EA610 tLocal2 = {};
    void* pLocal1 = sub_0000000142A22170(&tLocal2);
    sub_000000014508FDA0(pArg2, &pLocal1);
    sub_0000000142A21F50(&pArg1->p00->n180, pLocal1);
    sub_0000000145096900(&((Object_1450EA610_3*)(&pArg1->p00->n180))->n00, &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    pArg1->p00->nAC = sub_0000000145039B60();
}
