// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040DD50;
struct Object_14069E330;
struct Object_1415B6B30;
struct Object_1415B6B30_1;
struct Object_1415B7510;
struct Object_1415B7F30;
struct Object_1415B7F30_1;
struct Object_1415B7F30_2;
struct Object_1415B7F30_3;
struct Object_1415B7F30_4;
struct Object_1415B7F30
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    char _unk0x90[0x4];
    float f94;                          // 0x94
    int n98;                            // 0x98
    unsigned char n9C;                  // 0x9C
    char _unk0x9D[0xF];
    unsigned char nAC;                  // 0xAC
    char _unk0xAD[0xF];
    unsigned char nBC;                  // 0xBC
    unsigned char nBD;                  // 0xBD
    unsigned char nBE;                  // 0xBE
    unsigned char nBF;                  // 0xBF
    unsigned char nC0;                  // 0xC0
    char _unk0xC1[0x17];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                  // 0xE8
    unsigned char nE9;                  // 0xE9
    char _unk0xEA[0x2];
    unsigned char nEC;                  // 0xEC
};
struct Object_1415B7F30_1
{
    void* _unk0x00[2];
    float f10;                          // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    unsigned char n1C;                  // 0x1C
    unsigned char n1D;                  // 0x1D
    unsigned char n1E;                  // 0x1E
    unsigned char _unk0x1F;
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[1];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[2];
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    void* _unk0x50[1];
    unsigned char n58;                  // 0x58
    unsigned char _unk0x59;
    unsigned short _unk0x5A;
    float f5C;                          // 0x5C
};
struct Object_1415B7F30_2
{
    long long _unk0x00[2];
};
struct Object_1415B7F30_3
{
    long long _unk0x00[10];
};
struct Object_1415B7F30_4
{
    long long _unk0x00[3];
};

void* sub_000000014040DD50(Object_14040DD50*);   // 0x000000014040DD50
void* sub_0000000140699950(void*);   // 0x0000000140699950
float sub_000000014069E380(Object_14069E330*);   // 0x000000014069E380
float sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
float sub_000000014158F560();   // 0x000000014158F560
void sub_00000001415B6B30(Object_1415B6B30*, Object_1415B6B30_1*, Object_1415B7510*, float);   // 0x00000001415B6B30
void* sub_00000001415B85C0(void*, void*, void*);   // 0x00000001415B85C0
void* sub_00000001415B87C0(void*);   // 0x00000001415B87C0
void* sub_00000001415B87D0(void*);   // 0x00000001415B87D0
void* sub_00000001415B87E0(void*);   // 0x00000001415B87E0

namespace AbstractImageWidget {
// 0x00000001415B7F30
void* DrawFrame(Object_1415B7F30* pArg1, int nArg2, void* pArg3)
{
    if (pArg1->p88)
    {
        unsigned short nLocal1;
        sub_00000001414188C0(&nLocal1, (void*)"AbstractImageWidget::DrawFrame", sub_0000000140699950(pArg1));
        Object_1415B7F30_1 tLocal2;
        sub_000000014040DD50((Object_14040DD50*)(&tLocal2));
        tLocal2.n18 = nArg2;
        *(Object_1415B7F30_2*)(&tLocal2) = *(Object_1415B7F30_2*)(&pArg1->n9C);
        tLocal2.f10 = pArg1->f94;
        tLocal2.n14 = pArg1->n98;
        *(Object_1415B7F30_2*)(&tLocal2.n20) = *(Object_1415B7F30_2*)(&pArg1->nAC);
        tLocal2.n1C = pArg1->nBC;
        tLocal2.n1E = pArg1->nBE;
        if (pArg1->nE8)
        {
            tLocal2.n58 = pArg1->nE8;
            tLocal2.f5C = (float)pArg1->nE9;
            Object_1415B7F30_3 tLocal4;
            void* pLocal3 = sub_00000001415B87C0(&tLocal4);
            void* pLocal5 = sub_00000001415B87E0(&pArg1->nEC);
            void* pLocal6 = sub_00000001415B87D0(&pArg1->nEC);
            sub_00000001415B85C0(pLocal6, pLocal5, pLocal3);
        }
        else
        {
            if (pArg1->nBD)
            {
                tLocal2.n1D = pArg1->nBD;
                *(Object_1415B7F30_4*)(&tLocal2.n30) = *(Object_1415B7F30_4*)(&pArg1->nC0);
                *(Object_1415B7F30_2*)(&tLocal2.n48) = *(Object_1415B7F30_2*)(&pArg1->nD8);
            }
        }
        float fLocal7 = pArg1->nBF ? sub_000000014158F560() : sub_000000014069E380((Object_14069E330*)pArg1);
        void* pLocal8 = pArg1->p88;
        sub_00000001415B6B30((Object_1415B6B30*)pLocal8, (Object_1415B6B30_1*)pArg3, (Object_1415B7510*)(&tLocal2), fLocal7);
        return sub_0000000141418950(&nLocal1);
    }
}
}
