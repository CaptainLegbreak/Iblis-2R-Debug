// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_14346BED0_1;
struct Object_14346C9D0;
struct Object_14349FA00;
struct Object_14346F5E0;
struct Object_14346F5E0_1;
struct Object_14346F5E0_2;
struct Object_14346F5E0_3;
struct Object_14346F5E0_4;
struct Object_14346F5E0_5;
struct Object_14346F5E0_6;
struct Object_14346F5E0_7;
struct Object_14346F5E0
{
    int n00;                            // 0x00
};
struct Object_14346F5E0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14346F5E0_2
{
    void* p00;                          // 0x00
    Object_14346F5E0_3* p08;            // 0x08
    char _unk0x10[0x10];
    Object_14346F5E0_7* p20;            // 0x20
    unsigned char n28;                  // 0x28
    char _unk0x29[0x83];
    int nAC;                            // 0xAC
};
struct Object_14346F5E0_3
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Object_14346F5E0_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x47];
    int n70;                            // 0x70
};
struct Object_14346F5E0_5
{
    void* _unk0x00[1];
    void* p08;                          // 0x08
    void* _unk0x10[1];
    void* p18;                          // 0x18
    void* _unk0x20[1];
    unsigned char n28;                  // 0x28
    unsigned char _unk0x29;
    unsigned short _unk0x2A;
    int _unk0x2C;
    void* _unk0x30[3];
    unsigned int n48;                   // 0x48
    int _unk0x4C;
    void* _unk0x50[2];
    char n60;                           // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[8];
    int _unk0xA8;
    unsigned int nAC;                   // 0xAC
    unsigned char nB0;                  // 0xB0
    unsigned char nB1;                  // 0xB1
    unsigned short _unk0xB2;
    int _unk0xB4;
    int _unk0xB8;
    int nBC;                            // 0xBC
    int nC0;                            // 0xC0
    int _unk0xC4;
    void* _unk0xC8[1];
};
struct Object_14346F5E0_6
{
    long long _unk0x00[26];
};
struct Object_14346F5E0_7
{
    char n00;                           // 0x00
};
struct Interface_14346F5E0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void*, void*, unsigned char, void*);
};

char U_FAILURE(int);   // 0x0000000143468F30
void ures_close_58(void*);   // 0x00000001434690E0
void sub_000000014346A8E0(void*);   // 0x000000014346A8E0
void* sub_000000014346BED0(Object_14346BED0_1*, void*, void*, int*);   // 0x000000014346BED0
void sub_000000014346C9D0(Object_14346C9D0*);   // 0x000000014346C9D0
char U_SUCCESS(int);   // 0x0000000143471AB0
void sub_0000000143471AE0(void*, int);   // 0x0000000143471AE0
int sub_000000014349FA00(Object_14349FA00*, unsigned int);   // 0x000000014349FA00
extern "C" void* memcpy(void*, const void*, unsigned long long);
void uprv_checkValidMemory(void*, void*);   // 0x000000014533D970

// 0x000000014346F5E0
void sub_000000014346F5E0(Object_14346F5E0_2* pArg1, Object_14346F5E0_1* pArg2, void* pArg3, Object_14346F5E0* pArg4)
{
    if (U_FAILURE(pArg4->n00))
    {
        return;
    }
    pArg2->p08 = &pArg1->n28;
    Object_14346F5E0_4* pLocal1 = (Object_14346F5E0_4*)pArg1->p08->p10;
    char nLocal2 = pLocal1 && U_SUCCESS(pLocal1->n70) ? true : false;
    sub_0000000143471AE0(pArg2, pArg1->nAC);
    ((Interface_14346F5E0*)pArg3)->vf2(pArg1->p00, pArg2, !nLocal2 ? true : false, pArg4);
    if (nLocal2)
    {
        Object_14346F5E0_5 tLocal3;
        sub_000000014346A8E0(&tLocal3);
        tLocal3.p08 = pLocal1;
        tLocal3.p18 = tLocal3.p08;
        uprv_checkValidMemory(&pLocal1->n28, (void*)1);
        memcpy(&tLocal3.n28, &pLocal1->n28, 64);
        tLocal3.nB0 = !tLocal3.n60 ? true : false;
        tLocal3.nB1 = 1;
        tLocal3.nAC = tLocal3.n48;
        tLocal3.nC0 = sub_000000014349FA00((Object_14349FA00*)(&tLocal3.n28), tLocal3.nAC);
        tLocal3.nBC = -1;
        sub_000000014346C9D0((Object_14346C9D0*)pLocal1);
        Object_14346F5E0_6 tLocal4;
        sub_000000014346A8E0(&tLocal4);
        int nLocal5 = 0;
        void* pLocal6;
        if (!pArg1->p20 || !pArg1->p20->n00)
        {
            pLocal6 = &tLocal3;
        }
        else
        {
            pLocal6 = sub_000000014346BED0((Object_14346BED0_1*)(&tLocal3), pArg1->p20, &tLocal4, &nLocal5);
        }
        if (U_SUCCESS(nLocal5))
        {
            sub_000000014346F5E0((Object_14346F5E0_2*)pLocal6, pArg2, pArg3, pArg4);
        }
        ures_close_58(&tLocal4);
        ures_close_58(&tLocal3);
    }
}
