// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A01280;
struct Object_144A01280_1;
struct Object_144A01280_2;
struct Object_144A01280_3;
struct Object_144A01280_4;
struct Object_144A01280
{
    void* p00;                          // 0x00
    long long a08[4];
};
struct Object_144A01280_1
{
    void* _unk0x00[8];
};
struct Object_144A01280_2
{
    long long _unk0x00[5];
};
struct Object_144A01280_3
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_144A01280_4
{
    unsigned char n00;                  // 0x00
};

int sub_0000000143C824C0(void*);   // 0x0000000143C824C0
void sub_00000001447FF060(void*);   // 0x00000001447FF060
void* sub_000000014480D3B0(void*);   // 0x000000014480D3B0
void* sub_0000000144817620(void*);   // 0x0000000144817620
void sub_0000000144A03D90(void*, void*);   // 0x0000000144A03D90
void* sub_0000000144A09EA0(void*);   // 0x0000000144A09EA0
void* sub_0000000144A0A630(void*, void*, void*);   // 0x0000000144A0A630
void* sub_0000000144A12480(void*);   // 0x0000000144A12480
void sub_0000000144A12D30(void*, int);   // 0x0000000144A12D30
int sub_0000000144A13080(void*);   // 0x0000000144A13080
void sub_0000000144E11620(void*);   // 0x0000000144E11620
void sub_0000000144E11670(void*);   // 0x0000000144E11670
void sub_0000000144E162F0(int, void*, void*, void*);   // 0x0000000144E162F0

// 0x0000000144A01280
void sub_0000000144A01280(Object_144A01280_3* pArg1, void* pArg2)
{
    Object_144A01280 tLocal1;
    sub_0000000144E11620(&tLocal1.a08);
    void* pLocal2 = sub_0000000144A12480(&tLocal1.a08);
    int nLocal3 = sub_0000000143C824C0(sub_000000014480D3B0(pArg1));
    sub_0000000144A12D30(pLocal2, nLocal3);
    Object_144A01280_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = sub_0000000144A09EA0(&tLocal1.a08);
    void* pLocal7 = sub_0000000144817620(pArg2);
    Object_144A01280_2 tLocal8;
    sub_0000000144A03D90(&tLocal8, sub_0000000144A0A630(pLocal4, pLocal6, pLocal7));
    sub_0000000144E162F0(sub_0000000144A13080(pArg1), &((Object_144A01280_4*)(&pArg1->n48))->n00, &tLocal1.a08, &tLocal8);
    sub_00000001447FF060(&tLocal8);
    sub_0000000144E11670(&tLocal1.a08);
}
