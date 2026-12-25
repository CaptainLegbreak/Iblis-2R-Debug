// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1450E86F0;
struct Object_1450E86F0_1;
struct Object_1450E86F0_2;
struct Object_1450E86F0
{
    char _unk0x00[0xAC];
    int nAC;                            // 0xAC
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x7];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x67];
    int n120;                           // 0x120
    char _unk0x124[0x5C];
    void* p180;                         // 0x180
};
struct Object_1450E86F0_1
{
    Object_1450E86F0* p00;              // 0x00
};
struct Object_1450E86F0_2
{
    unsigned char n00;                  // 0x00
};

int sub_0000000145039B60();   // 0x0000000145039B60
void sub_000000014508FCA0(void*, void*);   // 0x000000014508FCA0
void sub_00000001450966F0(void*, void*, int);   // 0x00000001450966F0
void sub_00000001450C9140(void*);   // 0x00000001450C9140
void* sub_0000000145124890(void*);   // 0x0000000145124890

// 0x00000001450E86F0
void sub_00000001450E86F0(Object_1450E86F0_1* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001450C9140(&pLocal1);
    sub_000000014508FCA0(pArg2, &pLocal1);
    pArg1->p00->p180 = pLocal1;
    sub_00000001450966F0(&((Object_1450E86F0_2*)(&pArg1->p00->p180))->n00, &pArg1->p00->nB8, pArg1->p00->n120);
    sub_0000000145124890(&pArg1->p00->nB0);
    pArg1->p00->nAC = sub_0000000145039B60();
}
