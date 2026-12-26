// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C11C0;
struct Object_14068F360;
struct Object_14068F480;
struct Object_140690B50_1;
struct Object_14068DD00;
struct Object_14068DD00_1;
struct Object_14068DD00_2;
struct Object_14068DD00
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x3];
    int n2C;                            // 0x2C
    int n30;                            // 0x30
};
struct Object_14068DD00_1
{
    void* _unk0x00[3];
};
struct Object_14068DD00_2
{
    char n00;                           // 0x00
};

struct Static_1403857A0
{
    ~Static_1403857A0();   // 0x00000001403871D0
    Static_1403857A0();   // 0x00000001403857A0
    // iblis: differs a constructor
    void* _unk0x00[1];
};
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140382210(void*);   // 0x0000000140382210
void sub_0000000140399170(void*, void*);   // 0x0000000140399170
void sub_00000001403C11C0(Object_1403C11C0*);   // 0x00000001403C11C0
void* sub_000000014050A820(void*);   // 0x000000014050A820
void sub_000000014059C6E0(void*, void*);   // 0x000000014059C6E0
int sub_000000014068F360(void*, Object_14068F360*);   // 0x000000014068F360
void sub_000000014068F480(void*, Object_14068F480*, int);   // 0x000000014068F480
void sub_0000000140690B10(void*, void*, void*, int);   // 0x0000000140690B10
void sub_0000000140690B50(Object_140690B50_1*);   // 0x0000000140690B50
void* sub_0000000140691AA0(void*);   // 0x0000000140691AA0
void* sub_00000001437122E0();   // 0x00000001437122E0
void sub_0000000143712510(void*);   // 0x0000000143712510
extern "C" unsigned long long strlen(const char*);

// 0x000000014068DD00
bool sub_000000014068DD00(Object_14068DD00* pArg1, int nArg2, unsigned char nArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = 1;
    int nLocal2 = nArg4 ? 0x20000 : 0;
    if (nArg3)
    {
        switch (nArg2)
        {
        case 65:
            pArg1->n2C = 0;
            pArg1->n30 = sub_0000000140382210(sub_000000014033EFC0(&pArg1->n00));
            break;
        case 88:
            sub_0000000140690B50((Object_140690B50_1*)pArg1);
            sub_000000014068F360(pArg1, (Object_14068F360*)(&pArg1->n28));
            break;
        case 67:
            sub_0000000140690B50((Object_140690B50_1*)pArg1);
            break;
        case 86:
        {
            void* pLocal3 = sub_00000001437122E0();
            if (pLocal3)
            {
                    Object_14068DD00_1 tLocal4;
                ((Static_1403857A0*)(&tLocal4))->Static_1403857A0::Static_1403857A0();
                void* pLocal5 = (void*)strlen((const char*)pLocal3);
                sub_0000000140399170(&tLocal4, pLocal5);
                unsigned long long nLocal6 = 0;
                for (; (void*)nLocal6 < pLocal5; ++nLocal6)
                {
                    int nLocal7 = ((Object_14068DD00_2*)((char*)pLocal3 + nLocal6))->n00;
                    sub_000000014059C6E0(&tLocal4, &nLocal7);
                }
                int nLocal8 = sub_0000000140382210(sub_000000014050A820(&tLocal4));
                void* pLocal9 = sub_0000000140691AA0(&tLocal4);
                sub_0000000140690B10(pArg1, &pArg1->n28, pLocal9, nLocal8);
                sub_0000000143712510(pLocal3);
                ((Static_1403857A0*)(&tLocal4))->Static_1403857A0::~Static_1403857A0();
            }
            break;
        }
        case 90:
            if (nArg4)
            {
                sub_000000014068F480(pArg1, (Object_14068F480*)(&pArg1->n28), 0x1000B);
            }
            else
            {
                sub_000000014068F480(pArg1, (Object_14068F480*)(&pArg1->n28), 0x1000A);
            }
            break;
        case 37:
            sub_000000014068F480(pArg1, (Object_14068F480*)(&pArg1->n28), nLocal2 | 0x1000C);
            break;
        case 39:
            sub_000000014068F480(pArg1, (Object_14068F480*)(&pArg1->n28), nLocal2 | 0x1000D);
            break;
        case 8:
        case 46:
        {
            pArg1->n2C = 0;
            pArg1->n30 = 0;
            int nLocal10 = nArg2 == 46 ? 0x1000D : 0x1000C;
            sub_000000014068F480(pArg1, (Object_14068F480*)(&pArg1->n28), nLocal10 | 0x20000);
            sub_000000014068F360(pArg1, (Object_14068F360*)(&pArg1->n28));
        }
        }
    }
    else
    {
        if (nArg2 == 27)
        {
            sub_00000001403C11C0((Object_1403C11C0*)pArg1);
        }
        else
        {
            if (nArg2 < 65 || nArg2 > 90)
            {
                int nLocal11 = nArg2 | 0x10000 | nLocal2;
                sub_000000014068F480(pArg1, (Object_14068F480*)(&pArg1->n28), nLocal11);
            }
            else
            {
                nLocal1 = 0;
            }
        }
    }
    return *(bool*)&nLocal1;
}
