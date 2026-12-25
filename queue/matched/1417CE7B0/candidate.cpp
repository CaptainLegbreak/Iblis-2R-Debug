// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417CEAE0;
struct Object_1417CEC50;
struct Object_1417CE7B0;
struct Object_1417CE7B0_1;
struct Object_1417CE7B0_2;
struct Object_1417CE7B0_3;
struct Object_1417CE7B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x17];
    unsigned char n28;                  // 0x28
};
struct Object_1417CE7B0_1
{
    long long _unk0x00[3];
};
struct Object_1417CE7B0_2
{
    void* p00;                          // 0x00
    void* a08[4];
};
struct Object_1417CE7B0_3
{
    void* _unk0x00[4];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[2];
};

void sub_0000000141799920(void*, void*);   // 0x0000000141799920
void sub_0000000141799CE0(void*, void*);   // 0x0000000141799CE0
void* sub_000000014179C940(void*);   // 0x000000014179C940
void sub_00000001417CEAE0(Object_1417CEAE0*, void*);   // 0x00000001417CEAE0
void sub_00000001417CEC50(Object_1417CEC50*, void*);   // 0x00000001417CEC50
void* sub_00000001417CEC90(void*, void*, void*, void*);   // 0x00000001417CEC90

// 0x00000001417CE7B0
void sub_00000001417CE7B0(Object_1417CE7B0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = (char*)sub_000000014179C940(pArg1->p08) + (long long)sub_000000014179C940(pArg1->p00);
    sub_00000001417CEC50((Object_1417CEC50*)pLocal1, pLocal2);
    void* pLocal3 = &pArg1->n10;
    sub_0000000141799920(pLocal3, sub_000000014179C940(pArg1->p00));
    void* pLocal4 = &pArg1->n28;
    sub_0000000141799CE0(pLocal4, sub_000000014179C940(pArg1->p00));
    void* pLocal5 = pArg1->p00;
    Object_1417CE7B0_2 tLocal6;
    Object_1417CE7B0_3 tLocal7;
    *(Object_1417CE7B0_1*)(&tLocal7) = *(Object_1417CE7B0_1*)sub_00000001417CEC90(&tLocal6.a08, &pArg2, pArg1, &pArg3);
    *(Object_1417CE7B0_1*)(&tLocal7.n20) = *(Object_1417CE7B0_1*)(&tLocal7);
    sub_00000001417CEAE0((Object_1417CEAE0*)pLocal5, &tLocal7.n20);
}
