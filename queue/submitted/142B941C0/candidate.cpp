// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C2F490;
struct Object_142B941C0;
struct Object_142B941C0_1;
struct Object_142B941C0_2;
struct Object_142B941C0_3;
struct Object_142B941C0_4;
struct Object_142B941C0_5;
struct Object_142B941C0_6;
struct Object_142B941C0_7;
struct Object_142B941C0_8;
struct Object_142B941C0_4
{
    void* p00;                          // 0x00
    char _unk0x08[0x3A0];
};
struct Object_142B941C0
{
    char _unk0x00[0x2E58];
    unsigned char n2E58;                // 0x2E58
    char _unk0x2E59[0x60B1];
    unsigned short n8F0A;               // 0x8F0A
    char _unk0x8F0C[0x130BCC];
    unsigned char n139AD8;              // at 0x139AD8
    char _unk0x139AD9[0x57];
    unsigned char n139B30;              // at 0x139B30
    char _unk0x139B31[0x250F];
    Object_142B941C0_4 a13C040[2];
    void* p13C790;                      // at 0x13C790
    char _unk0x13C798[0x748];
    unsigned char n13CEE0;              // at 0x13CEE0
};
struct Object_142B941C0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_142B941C0_2
{
    char _unk0x00[0x8];
    float f08;                          // 0x08
};
struct Object_142B941C0_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    float f20;                          // 0x20
    float f24;                          // 0x24
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_142B941C0_5
{
    void* p00;                          // 0x00
};
struct Object_142B941C0_6
{
    void* p00;                          // 0x00
};
struct Object_142B941C0_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    float f20;                          // 0x20
    float f24;                          // 0x24
    void* p28;                          // 0x28
    void* p30;                          // 0x30
};
struct Object_142B941C0_8
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_0000000142C2F490(Object_142C2F490*);   // 0x0000000142C2F490
void* sub_0000000142CA6B10(void*, void*);   // 0x0000000142CA6B10
unsigned short sub_0000000142CAAAE0(unsigned short);   // 0x0000000142CAAAE0
unsigned short sub_0000000142CAAB90(unsigned short, unsigned short);   // 0x0000000142CAAB90
void* sub_0000000142CC32B0(void*);   // 0x0000000142CC32B0
void* sub_0000000142CC5C60(void*);   // 0x0000000142CC5C60
void* sub_0000000142CC8F90(void*);   // 0x0000000142CC8F90
void sub_0000000142CE8C40(void*);   // 0x0000000142CE8C40
void sub_0000000142CE8CA0(void*);   // 0x0000000142CE8CA0
bool sub_0000000142CEBBC0(void*);   // 0x0000000142CEBBC0
bool sub_0000000142CEBC00(void*);   // 0x0000000142CEBC00
void* sub_0000000142CFDD80(void*);   // 0x0000000142CFDD80

// 0x0000000142B941C0
void sub_0000000142B941C0(Object_142B941C0* pArg1)
{
    if (pArg1->n2E58 && sub_0000000142CAAAE0(sub_0000000142CAAB90(pArg1->n8F0A, 1)))
    {
        if (!sub_0000000142CEBC00(&pArg1->n139AD8))
        {
            void* pLocal1 = &pArg1->n139AD8;
            void* pLocal2 = ((Object_142B941C0_1*)sub_000000014106B4B0(sub_0000000142CA6B10(pLocal1, 0)))->p08;
            void* pLocal3 = &pArg1->n139AD8;
            void* pLocal4 = sub_0000000142CC32B0(sub_000000014106B4B0(sub_0000000142CA6B10(pLocal3, 0)));
            void* pLocal5 = &pArg1->n139AD8;
            float fLocal6 = ((Object_142B941C0_2*)sub_0000000142CA6B10(pLocal5, 0))->f08;
            int nLocal7 = 0;
            int nLocal8 = 1;
            for (; (void*)(long long)nLocal8 < sub_0000000142CFDD80(&pArg1->n139AD8); ++nLocal8)
            {
                Object_142B941C0_3* pLocal9 = (Object_142B941C0_3*)sub_0000000142C2F490((Object_142C2F490*)(&pArg1->n139B30));
                pLocal9->p00 = pLocal2;
                pLocal9->p08 = pLocal4;
                void* pLocal10 = &pArg1->n139AD8;
                pLocal9->p10 = ((Object_142B941C0_1*)sub_000000014106B4B0(sub_0000000142CA6B10(pLocal10, (void*)(long long)nLocal8)))->p08;
                void* pLocal11 = &pArg1->n139AD8;
                pLocal9->p18 = sub_0000000142CC32B0(sub_000000014106B4B0(sub_0000000142CA6B10(pLocal11, (void*)(long long)nLocal8)));
                pLocal9->f20 = fLocal6;
                void* pLocal12 = &pArg1->n139AD8;
                pLocal9->f24 = ((Object_142B941C0_2*)sub_0000000142CA6B10(pLocal12, (void*)(long long)nLocal8))->f08;
                pLocal9->p28 = (void*)(long long)nLocal8 == (char*)sub_0000000142CFDD80(&pArg1->n139AD8) - 1 ? pArg1->p13C790 : pArg1->a13C040[nLocal7].p00;
                pLocal9->p30 = (void*)(long long)nLocal8 == (char*)sub_0000000142CFDD80(&pArg1->n139AD8) - 1 ? ((Object_142B941C0_5*)sub_0000000142CC5C60(&pArg1->p13C790))->p00 : ((Object_142B941C0_5*)sub_0000000142CC5C60(&pArg1->a13C040[nLocal7]))->p00;
                pLocal2 = pArg1->a13C040[nLocal7].p00;
                pLocal4 = ((Object_142B941C0_6*)sub_0000000142CC8F90(&pArg1->a13C040[nLocal7]))->p00;
                fLocal6 = pLocal9->f20 + pLocal9->f24;
                nLocal7 = (nLocal7 + 1) % 2;
            }
        }
        if (sub_0000000142CEBBC0(&pArg1->n139B30))
        {
            Object_142B941C0_7* pLocal13 = (Object_142B941C0_7*)sub_0000000142C2F490((Object_142C2F490*)(&pArg1->n139B30));
            Object_142B941C0_8* pLocal14 = (Object_142B941C0_8*)(&pArg1->n13CEE0);
            if (!sub_0000000142CEBC00(&pArg1->n139AD8))
            {
                void* pLocal15 = &pArg1->n139AD8;
                pLocal13->p00 = ((Object_142B941C0_1*)sub_000000014106B4B0(sub_0000000142CA6B10(pLocal15, 0)))->p08;
                void* pLocal16 = &pArg1->n139AD8;
                pLocal13->p08 = sub_0000000142CC32B0(sub_000000014106B4B0(sub_0000000142CA6B10(pLocal16, 0)));
            }
            else
            {
                pLocal13->p00 = pLocal14->p08;
                pLocal13->p08 = sub_0000000142CC32B0(pLocal14);
            }
            pLocal13->p10 = pLocal14->p08;
            pLocal13->p18 = sub_0000000142CC32B0(pLocal14);
            pLocal13->f20 = 1.0f;
            pLocal13->f24 = 0.0f;
            pLocal13->p28 = pArg1->p13C790;
            pLocal13->p30 = ((Object_142B941C0_5*)sub_0000000142CC5C60(&pArg1->p13C790))->p00;
        }
    }
    else
    {
        sub_0000000142CE8C40(&pArg1->n139B30);
    }
    sub_0000000142CE8CA0(&pArg1->n139AD8);
}
