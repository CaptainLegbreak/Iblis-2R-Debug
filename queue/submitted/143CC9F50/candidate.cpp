// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_143C81DF0_1;
struct Object_143CCA120;
struct Object_143CCA120_2;
struct Object_143CD5A60;
struct Object_143CC9F50;
struct Object_143CC9F50_1;
struct Object_143CC9F50_2;
struct Object_143CC9F50_3;
struct Object_143CC9F50_4;
struct Object_143CC9F50
{
    char _unk0x00[0xB580];
    unsigned char nB580;                // 0xB580
    char _unk0xB581[0x677];
    unsigned char nBBF8;                // 0xBBF8
    char _unk0xBBF9[0x2365F];
    Object_143CC9F50_3* p2F258;         // 0x2F258
};
struct Object_143CC9F50_1
{
    void* p00;                          // 0x00
};
struct HeadN_80_98_D0 { long long n[3]; };
struct TailN_80_98_D0 { long long n[7]; };
struct BothN_80_98_D0 : HeadN_80_98_D0, TailN_80_98_D0 {};
struct Object_143CC9F50_2
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                  // 0x50
    char _unk0x51[0x2F];
    BothN_80_98_D0 n80;                 // 0x80
};
struct Object_143CC9F50_3
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143CC9F50_4
{
    long long _unk0x00[2];
};

extern char g_00000001485CCDAB[];   // 0x00000001485CCDAB
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* Format(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
void sub_0000000143C81DF0(Object_143C81DF0_1*, void*, void*);   // 0x0000000143C81DF0
void sub_0000000143CCA120(Object_143CCA120*, void*, Object_143CCA120_2*);   // 0x0000000143CCA120
void* sub_0000000143CCF3D0(void*, void*);   // 0x0000000143CCF3D0
void* sub_0000000143CD2AA0(void*, void*, void*, void*, void*);   // 0x0000000143CD2AA0
void* sub_0000000143CD5A60(Object_143CD5A60*, void*);   // 0x0000000143CD5A60
void sub_0000000143CD6BF0(void*);   // 0x0000000143CD6BF0
void* sub_0000000143CDC8C0(void*);   // 0x0000000143CDC8C0
bool sub_0000000143CDCC40(void*);   // 0x0000000143CDCC40
void sub_0000000143CDD270(void*);   // 0x0000000143CDD270

// 0x0000000143CC9F50
void sub_0000000143CC9F50(Object_143CC9F50* pArg1)
{
    if (pArg1->nBBF8 || sub_0000000143CDCC40(&pArg1->nB580))
    {
        return;
    }
    void* pLocal1 = ((Object_143CC9F50_1*)sub_0000000143CDC8C0(&pArg1->nB580))->p00;
    sub_0000000143CDD270(&pArg1->nB580);
    Object_143CC9F50_2 tLocal2;
    if (pArg1->p2F258)
    {
        InlineString16(&tLocal2.n50);
        Format(&tLocal2.n50, (void*)"Starting info request for season %zu", pLocal1);
        void* pLocal3 = &pArg1->p2F258->nF0;
        sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal3, (void*)4, &tLocal2.n50);
        FreeBuffer(*(Buffer*)(&tLocal2.n50));
    }
    sub_0000000143CD5A60((Object_143CD5A60*)(&tLocal2.n80), pLocal1);
    tLocal2.p08 = (void*)sub_0000000143CCA120;
    tLocal2.n10 = 0;
    *(Object_143CC9F50_4*)(&tLocal2.n18) = *(Object_143CC9F50_4*)(&tLocal2.p08);
    tLocal2.p00 = pArg1;
    sub_0000000143CCF3D0(&(TailN_80_98_D0&)tLocal2.n80, sub_0000000143CD2AA0(&tLocal2.n28, &tLocal2.n18, &tLocal2, &pLocal1, g_00000001485CCDAB));
    sub_0000000143C5C7F0(&tLocal2.n80);
    pArg1->nBBF8 = 1;
    sub_0000000143CD6BF0(&tLocal2.n80);
}
