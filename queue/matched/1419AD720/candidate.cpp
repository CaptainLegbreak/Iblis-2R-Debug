// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1419B6000;
struct Object_1419B9E00;
struct Object_1419AD720;
struct Object_1419AD720_1;
struct Object_1419AD720_2;
struct Object_1419AD720_3;
struct Object_1419AD720_4;
struct Object_1419AD720_5;
struct Object_1419AD720_6;
struct Object_1419AD720_7;
struct Object_1419AD720_8;
struct Object_1419AD720_9;
struct Object_1419AD720
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1419AD720_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    char _unk0x09[0x2F];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x2F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x3F];
    void* pD0;                          // 0xD0
    void* pD8;                          // 0xD8
    void* pE0;                          // 0xE0
    void* pE8;                          // 0xE8
    char _unk0xF0[0x8];
    unsigned char nF8;                  // 0xF8
    unsigned char nF9;                  // 0xF9
    char _unk0xFA[0x16];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x3];
    int n114;                           // 0x114
    int n118;                           // 0x118
};
struct Object_1419AD720_2
{
    void* _unk0x00[4];
};
struct Object_1419AD720_3
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1419AD720_4
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1419AD720_5
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1419AD720_6
{
    void* p00;                          // 0x00
};
struct Object_1419AD720_7
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
};
struct Object_1419AD720_8
{
    void* p00;                          // 0x00
};
struct Object_1419AD720_9
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};

void sub_00000001419B4B80(void*);   // 0x00000001419B4B80
void* sub_00000001419B5D00(void*, void*);   // 0x00000001419B5D00
void* sub_00000001419B6000(Object_1419B6000*, void*, void*);   // 0x00000001419B6000
bool sub_00000001419B6110(void*);   // 0x00000001419B6110
void* sub_00000001419B9E00(Object_1419B9E00*, int);   // 0x00000001419B9E00
int sub_00000001419BECA0(void*);   // 0x00000001419BECA0
bool sub_00000001419C0460(void*, void*);   // 0x00000001419C0460
void* sub_00000001419C1540(void*);   // 0x00000001419C1540
void* sub_00000001419C1A80(void*);   // 0x00000001419C1A80
void sub_00000001419C1E00(void*, int);   // 0x00000001419C1E00
void* sub_00000001419C1E70(void*);   // 0x00000001419C1E70
void sub_00000001419C5100(void*, void*);   // 0x00000001419C5100
void sub_00000001419C5190(void*, void*, unsigned char);   // 0x00000001419C5190

// 0x00000001419AD720
bool sub_00000001419AD720(Object_1419AD720_1* pArg1, Object_1419AD720* pArg2, unsigned char nArg3)
{
    if (pArg2)
    {
        pArg2->n08 = 1;
        sub_00000001419C1E00(pArg2, 0);
    }
    pArg1->pD0 = pArg1->pE0;
    pArg1->p00 = pArg1->pE0;
    void* pLocal1 = &pArg1->n08;
    sub_00000001419C5190(pLocal1, (void*)(unsigned long long)(unsigned int)sub_00000001419BECA0(pArg1), 0);
    void* pLocal2 = &pArg1->n38;
    sub_00000001419C5100(pLocal2, (void*)(unsigned long long)(unsigned int)sub_00000001419BECA0(pArg1));
    pArg1->nF9 = pArg2 ? true : false;
    pArg1->n110 = nArg3;
    pArg1->n114 = 0x989680;
    pArg1->n118 = 600;
    pArg1->nF8 = 0;
    if (!sub_00000001419C0460(pArg1, pArg1->pE8))
    {
        return false;
    }
    if (pArg2)
    {
        sub_00000001419C1E00(pArg2, sub_00000001419BECA0(pArg1));
        int nLocal3 = 0;
        for (; (unsigned int)nLocal3 < (unsigned int)sub_00000001419BECA0(pArg1); ++nLocal3)
        {
            void* pLocal4 = &pArg1->n60;
            Object_1419AD720_2 tLocal6;
            unsigned char nLocal5 = (unsigned char)sub_00000001419B6110(sub_00000001419B6000((Object_1419B6000*)pLocal4, &tLocal6, (void*)(unsigned long long)(unsigned int)nLocal3));
            sub_00000001419B4B80(&tLocal6);
            if (nLocal5)
            {
                ((Object_1419AD720_3*)sub_00000001419B9E00((Object_1419B9E00*)pArg2, nLocal3))->n10 = 1;
                void* pLocal7 = &pArg1->n90;
                void* pLocal8 = ((Object_1419AD720_4*)sub_00000001419B5D00(pLocal7, (void*)(unsigned long long)(unsigned int)nLocal3))->p00;
                ((Object_1419AD720_3*)sub_00000001419B9E00((Object_1419B9E00*)pArg2, nLocal3))->p00 = pLocal8;
                void* pLocal9 = &pArg1->n90;
                void* pLocal10 = ((Object_1419AD720_4*)sub_00000001419B5D00(pLocal9, (void*)(unsigned long long)(unsigned int)nLocal3))->p08;
                ((Object_1419AD720_3*)sub_00000001419B9E00((Object_1419B9E00*)pArg2, nLocal3))->p08 = pLocal10;
            }
            else
            {
                ((Object_1419AD720_3*)sub_00000001419B9E00((Object_1419B9E00*)pArg2, nLocal3))->n10 = 0;
                void* pLocal11 = pArg1->pD8;
                ((Object_1419AD720_3*)sub_00000001419B9E00((Object_1419B9E00*)pArg2, nLocal3))->p00 = pLocal11;
                void* pLocal12 = pArg1->pD8;
                ((Object_1419AD720_3*)sub_00000001419B9E00((Object_1419B9E00*)pArg2, nLocal3))->p08 = pLocal12;
            }
        }
        pArg2->p00 = pArg1->pD0;
        void* pLocal13 = pArg1->pD0;
        ((Object_1419AD720_5*)sub_00000001419C1A80(pArg2))->p00 = pLocal13;
        void* pLocal14 = ((Object_1419AD720_3*)sub_00000001419B9E00((Object_1419B9E00*)pArg2, 0))->p00;
        ((Object_1419AD720_5*)sub_00000001419C1A80(pArg2))->p08 = pLocal14;
        ((Object_1419AD720_5*)sub_00000001419C1A80(pArg2))->n10 = ((Object_1419AD720_6*)((Object_1419AD720_6*)sub_00000001419C1A80(pArg2)))->p00 != ((Object_1419AD720_5*)sub_00000001419C1A80(pArg2))->p08 ? 1 : 0;
        void* pLocal16 = ((Object_1419AD720_3*)sub_00000001419B9E00((Object_1419B9E00*)pArg2, 0))->p08;
        ((Object_1419AD720_7*)sub_00000001419C1E70(pArg2))->p00 = pLocal16;
        void* pLocal17 = pArg1->pD8;
        ((Object_1419AD720_7*)sub_00000001419C1E70(pArg2))->p08 = pLocal17;
        ((Object_1419AD720_7*)sub_00000001419C1E70(pArg2))->n10 = ((Object_1419AD720_8*)((Object_1419AD720_8*)sub_00000001419C1E70(pArg2)))->p00 != ((Object_1419AD720_7*)sub_00000001419C1E70(pArg2))->p08 ? 1 : 0;
        void* pLocal19 = pArg1->pD8;
        ((Object_1419AD720_9*)sub_00000001419C1540(pArg2))->p00 = pLocal19;
        void* pLocal20 = pArg1->pD8;
        ((Object_1419AD720_9*)sub_00000001419C1540(pArg2))->p08 = pLocal20;
    }
    return true;
}
