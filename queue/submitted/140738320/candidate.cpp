// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140508E30;
struct Object_140736CD0;
struct Object_14073B640;
struct Object_14073B640_1;
struct Object_14073B6D0;
struct Object_14073BA90_1;
struct Object_14073BB00_1;
struct Object_140738320;
struct Object_140738320_1;
struct Object_140738320_2;
struct Object_140738320_3;
struct Object_140738320
{
    void* _unk0x00[3];
};
struct Object_140738320_1
{
    long long _unk0x00[3];
};
struct Object_140738320_2
{
    char _unk0x00[0x3C];
    unsigned char n3C;                  // 0x3C
    unsigned char n3D;                  // 0x3D
    char _unk0x3E[0x2];
    void* p40;                          // 0x40
    void* p48;                          // 0x48
};
struct Object_140738320_3
{
    void* p00;                          // 0x00
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
float sub_0000000140508E30(Object_140508E30*);   // 0x0000000140508E30
void sub_0000000140736CD0(Object_140736CD0*, void*, void*);   // 0x0000000140736CD0
void sub_0000000140736D20(void*, void*, void*, void*, void*);   // 0x0000000140736D20
// iblis: differs the caller passes 8 bytes
void sub_000000014073AED0(void*);   // 0x000000014073AED0
void sub_000000014073AEF0(void*);   // 0x000000014073AEF0
bool sub_000000014073B0F0(void*);   // 0x000000014073B0F0
void* sub_000000014073B110(void*);   // 0x000000014073B110
void* sub_000000014073B640(Object_14073B640_1*, Object_14073B640*);   // 0x000000014073B640
void* sub_000000014073B6D0(Object_14073B6D0*);   // 0x000000014073B6D0
float sub_000000014073BA90(Object_14073BA90_1*, float);   // 0x000000014073BA90
float sub_000000014073BB00(Object_14073BB00_1*, float);   // 0x000000014073BB00
float sub_000000014073C1A0(long long);   // 0x000000014073C1A0
void* sub_000000014158F000(void*);   // 0x000000014158F000
void* sub_000000014158F810();   // 0x000000014158F810

// 0x0000000140738320
void sub_0000000140738320(Object_140738320_2* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = sub_000000014073B6D0((Object_14073B6D0*)sub_000000014158F810());
    Object_140738320 tLocal2;
    sub_000000014158F000(&tLocal2);
    Object_140738320_1 tLocal3;
    sub_0000000140736D20(pArg1, &tLocal3, &tLocal2, pArg3, pArg4);
    if (sub_000000014073B0F0(&tLocal3))
    {
        if (pArg1->n3C)
        {
            if (pArg1->n3D)
            {
                void* pLocal4 = sub_000000014037A6E0(pArg2, pArg1->p48);
                if (sub_000000014073C1A0((long long)pLocal4) >= sub_000000014073BB00((Object_14073BB00_1*)pLocal1, sub_0000000140508E30((Object_140508E30*)(&pArg4))))
                {
                    void* pLocal5 = sub_000000014073B110(&tLocal3);
                    void* pLocal6;
                    sub_0000000140736CD0((Object_140736CD0*)pArg1, ((Object_140738320_3*)sub_000000014073B640((Object_14073B640_1*)pLocal5, (Object_14073B640*)(&pLocal6)))->p00, pArg2);
                    pArg1->p48 = pArg2;
                }
            }
            else
            {
                void* pLocal7 = sub_000000014073B110(&tLocal3);
                void* pLocal8;
                sub_0000000140736CD0((Object_140736CD0*)pArg1, ((Object_140738320_3*)sub_000000014073B640((Object_14073B640_1*)pLocal7, (Object_14073B640*)(&pLocal8)))->p00, pArg2);
                pArg1->p40 = pArg2;
                pArg1->n3C = 0;
            }
        }
        else
        {
            void* pLocal9 = sub_000000014037A6E0(pArg2, pArg1->p40);
            if (sub_000000014073C1A0((long long)pLocal9) >= sub_000000014073BA90((Object_14073BA90_1*)pLocal1, sub_0000000140508E30((Object_140508E30*)(&pArg4))))
            {
                pArg1->n3D = 1;
                pArg1->n3C = 1;
                void* pLocal10 = sub_000000014073B110(&tLocal3);
                void* pLocal11;
                sub_0000000140736CD0((Object_140736CD0*)pArg1, ((Object_140738320_3*)sub_000000014073B640((Object_14073B640_1*)pLocal10, (Object_14073B640*)(&pLocal11)))->p00, pArg2);
                pArg1->p48 = pArg2;
            }
        }
    }
    sub_000000014073AED0(&tLocal3);
    sub_000000014073AEF0(&tLocal2);
}
