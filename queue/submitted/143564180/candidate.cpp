// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_143564580;
struct Object_143564580_1;
struct Object_143564180;
struct Object_143564180_1;
struct Object_143564180_2;
struct Object_143564180_3;
struct Object_143564180
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
    unsigned char n18;                  // 0x18
};
struct Object_143564180_1
{
    char n00;                           // 0x00
};
struct Object_143564180_2
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_143564180_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

struct Temp_1435662F0
{
    Temp_1435662F0(void*);   // 0x0000000143566140
    // iblis: differs a constructor
    ~Temp_1435662F0();   // 0x00000001435662F0
    void* aData[1];
};
Temp_1435662F0 Made_143566110(void*);   // 0x0000000143566110
bool sub_0000000143564580(Object_143564580_1*, Object_143564580*, void*);   // 0x0000000143564580
void* sub_0000000143565A60(void*, void*);   // 0x0000000143565A60
void sub_00000001435660D0(void*, void*);   // 0x00000001435660D0
void sub_00000001435662F0(void*);   // 0x00000001435662F0
void sub_00000001435663E0(void*, void*);   // 0x00000001435663E0
bool sub_0000000143566420(void*);   // 0x0000000143566420
void* sub_0000000143566460(void*);   // 0x0000000143566460
unsigned char sub_00000001435A4F50(void*, char**, void*);   // 0x00000001435A4F50
void sub_00000001437AC830(void*);   // 0x00000001437AC830
void sub_00000001437AC860(void*);   // 0x00000001437AC860

// 0x0000000143564180
unsigned char sub_0000000143564180(Object_143564180* pArg1, unsigned long long nArg2, Object_143564180_2* pArg3, void* pArg4, unsigned char nArg5)
{
    sub_00000001435663E0(pArg4, &pArg1->n10);
    if (!sub_00000001435A4F50(sub_0000000143566460(pArg4), (char**)(&nArg2), pArg3))
    {
        return 6;
    }
    while (((Object_143564180_1*)nArg2)->n00 == 58)
    {
        ++nArg2;
        Object_143564180_3* pLocal2;
        void* pLocal1;
        sub_00000001435660D0(&pLocal1, (void*)&(const Temp_1435662F0&)((sub_00000001437AC830(&pArg1->n08), pLocal2 = (Object_143564180_3*)sub_0000000143565A60(&pArg1->n18, &pArg3->n14), pLocal2) ? Temp_1435662F0(&pLocal2->n10) : Made_143566110(0)));
        sub_00000001437AC860(&pArg1->n08);
        if (!sub_0000000143566420(&pLocal1))
        {
            if (!nArg5)
            {
                unsigned char nLocal3 = 6;
                sub_00000001435662F0(&pLocal1);
                return (unsigned char)nLocal3;
            }
            E8 nLocal4 = (E8)(unsigned char)sub_0000000143564580((Object_143564580_1*)pArg1, (Object_143564580*)pArg3, &pLocal1);
            if (nLocal4 != E8())
            {
                unsigned char nLocal5 = (unsigned char)nLocal4;
                sub_00000001435662F0(&pLocal1);
                return (unsigned char)nLocal5;
            }
        }
        sub_00000001435663E0(pArg4, &pLocal1);
        if (!sub_00000001435A4F50(sub_0000000143566460(pArg4), (char**)(&nArg2), pArg3))
        {
            unsigned char nLocal6 = 6;
            sub_00000001435662F0(&pLocal1);
            return (unsigned char)nLocal6;
        }
        sub_00000001435662F0(&pLocal1);
    }
    return 0;
}
