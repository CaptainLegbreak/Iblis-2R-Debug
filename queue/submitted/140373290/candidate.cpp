// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140383FB0;
struct Object_140388C40_1;
struct Object_140388C40_2;
struct Object_140391BE0;
struct Object_140396180;
struct UNIT;
struct Object_140373290;
struct Object_140373290_1;
struct Object_140373290_2;
struct Object_140383FB0
{
    Object_140383FB0(void*, void*);   // 0x0000000140383FB0
    Object_140383FB0(const Object_140383FB0&);
    void* _unk0x00[35];
};
struct Object_140373290
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x14C];
    void* p158;                         // 0x158
};
struct Object_140373290_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140373290_2
{
    long long _unk0x00[32];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036A8A0(Object_140383FB0);   // 0x000000014036A8A0
// iblis: differs an object is passed by value
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_0000000140388C40(Object_140388C40_1*, Object_140388C40_2*);   // 0x0000000140388C40
void sub_0000000140391BE0(UNIT*, Object_140391BE0*);   // 0x0000000140391BE0
int sub_0000000140391EC0(UNIT*);   // 0x0000000140391EC0
float sub_0000000140396180(Object_140396180*);   // 0x0000000140396180
void* sub_000000014039C750(int, int);   // 0x000000014039C750
void* sub_000000014039C8A0(int);   // 0x000000014039C8A0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0

// 0x0000000140373290
unsigned char sub_0000000140373290(int nArg1)
{
    void* pLocal1 = sub_000000014039CEC0(sub_0000000140367E00());
    unsigned char nLocal2 = 0;
    if (pLocal1 && !sub_0000000140391EC0((UNIT*)pLocal1))
    {
        void* pLocal3;
        sub_0000000140391BE0((UNIT*)pLocal1, (Object_140391BE0*)(&pLocal3));
        void* pLocal4 = sub_000000014039C8A0(1);
        int nLocal5 = 0;
        unsigned char nLocal6 = 0;
        float fLocal7 = 3.402823466e+38f;
        int nLocal8 = 0;
        for (; nLocal8 < 128; ++nLocal8)
        {
            Object_140373290* pLocal9 = (Object_140373290*)((long long*)pLocal4)[nLocal8];
            if (pLocal9)
            {
                while (pLocal9)
                {
                    void* pLocal10;
                    sub_0000000140391BE0((UNIT*)pLocal9, (Object_140391BE0*)(&pLocal10));
                    void* pLocal11 = sub_0000000140388C40((Object_140388C40_1*)(&pLocal3), (Object_140388C40_2*)(&pLocal10));
                    float fLocal12 = sub_0000000140396180((Object_140396180*)(&pLocal11));
                    if (fLocal7 > fLocal12)
                    {
                        nLocal5 = pLocal9->n08;
                        fLocal7 = fLocal12;
                        nLocal6 = 1;
                    }
                    pLocal9 = (Object_140373290*)pLocal9->p158;
                }
            }
        }
        if (nLocal6)
        {
            void* pLocal13 = sub_000000014039C750(nLocal5, 1);
            if (pLocal13)
            {
                Object_140373290_1 tLocal14;
                sub_0000000140391BE0((UNIT*)pLocal13, (Object_140391BE0*)(&tLocal14));
                Object_140373290_2 tLocal15;
                sub_0000000140381040(*(char(*)[0x100])&tLocal15, "goto %i %i %i", nArg1, (int)tLocal14.f00, (int)tLocal14.f04);
                unsigned char nLocal16;
                sub_000000014036A8A0(Object_140383FB0(&tLocal15, Allocator_143E5C680(&nLocal16)));
                nLocal2 = 1;
            }
        }
    }
    return (unsigned char)nLocal2;
}
