// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143E2D030;
struct Object_144A22DE0;
struct Object_144A230E0_1;
struct Object_144A24E00;
struct Object_144A28380;
struct Object_144A22F00;
struct Object_144A22F00_1;
struct Object_144A22F00_2;
struct Object_144A22F00_3;
struct Object_144A22F00_4;
struct Object_144A22F00_5;
struct Object_144A22F00_6;
struct Object_144A22F00
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
    char _unk0x2C[0x94];
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0xF];
};
struct Object_144A22F00_1
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_144A22F00_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3F];
    unsigned char n40;                  // 0x40
};
struct Object_144A22F00_3
{
    long long _unk0x00[5];
};
struct Object_144A22F00_4
{
    void* _unk0x00[3];
};
struct Object_144A22F00_5
{
    long long _unk0x00[5];
};
struct Object_144A22F00_6
{
    void* p00;                          // 0x00
};

extern char g_000000014902D53F[];   // 0x000000014902D53F
extern char g_000000014902D55F[];   // 0x000000014902D55F
extern char g_000000014902D5DF[];   // 0x000000014902D5DF
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143E2CCA0(void*);   // 0x0000000143E2CCA0
void sub_0000000143E2D030(Object_143E2D030*);   // 0x0000000143E2D030
void sub_0000000144A230E0(Object_144A22DE0*, int, Object_144A230E0_1*, void*);   // 0x0000000144A230E0
void sub_0000000144A23A50(void*, void*);   // 0x0000000144A23A50
void* sub_0000000144A245A0(void*, void*, void*, void*, void*, void*);   // 0x0000000144A245A0
void* sub_0000000144A24E00(Object_144A24E00*);   // 0x0000000144A24E00
void sub_0000000144A25010(void*, void*);   // 0x0000000144A25010
void* sub_0000000144A250E0(void*, void*);   // 0x0000000144A250E0
void* sub_0000000144A26230(void*);   // 0x0000000144A26230
void* sub_0000000144A265A0(void*);   // 0x0000000144A265A0
void* sub_0000000144A28380(Object_144A28380*);   // 0x0000000144A28380
int sub_0000000144A28540(void*, void*, void*, void*);   // 0x0000000144A28540
void* sub_0000000144A51670(void*, void*);   // 0x0000000144A51670

// 0x0000000144A22F00
void sub_0000000144A22F00(void* pArg1, void* pArg2)
{
    Object_144A22F00 tLocal1;
    sub_0000000144A28380((Object_144A28380*)(&tLocal1));
    tLocal1.nC0 = 1;
    tLocal1.n28 = 2;
    Object_144A22F00_1* pLocal2 = (Object_144A22F00_1*)sub_0000000144A26230(pArg2);
    for (; pLocal2 != sub_0000000144A265A0(pArg2); pLocal2 = (Object_144A22F00_1*)(&pLocal2->n30))
    {
        void* pLocal3 = operator new(200);
        Object_144A22F00_2* pLocal4 = pLocal3 ? (Object_144A22F00_2*)sub_0000000144A24E00((Object_144A24E00*)pLocal3) : 0;
        sub_0000000144A25010(&pLocal4->n00, pLocal2);
        Object_144A22F00_3 tLocal5;
        sub_0000000144A51670(&tLocal5, &pLocal4->n00);
        Object_144A22F00_4 tLocal7;
        void* pLocal6 = &tLocal7;
        void* pLocal8 = pArg1;
        void* pLocal9 = (void*)sub_0000000144A230E0;
        Object_144A22F00_5 tLocal10;
        sub_0000000144A23A50(&tLocal10, sub_0000000144A245A0(pLocal6, &pLocal9, &pLocal8, g_000000014902D53F, g_000000014902D55F, g_000000014902D5DF));
        int nLocal11 = sub_0000000144A28540(&tLocal5, &tLocal1, &pLocal4->n40, &tLocal10);
        sub_0000000143E2CCA0(&tLocal10);
        void* pLocal12 = pArg1;
        ((Object_144A22F00_6*)sub_0000000144A250E0(pLocal12, &nLocal11))->p00 = pLocal4;
        FreeBuffer(*(Buffer*)(&tLocal5));
    }
    sub_0000000143E2D030((Object_143E2D030*)(&tLocal1));
}
