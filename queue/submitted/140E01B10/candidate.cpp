// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A40AB0;
struct Object_140E01D50;
struct Object_140E01F90_1;
struct UNIT;
struct Object_140E01B10;
struct Object_140E01B10_1;
struct Object_140E01B10_2;
struct Object_140E01B10_3;
struct Object_140E01B10_4;
struct Object_140E01B10_5;
struct Object_140E01B10_6;
struct Object_140E01B10
{
    long long _unk0x00[2];
};
struct Object_140E01B10_1
{
    long long _unk0x00[33794];
};
struct Object_140E01B10_4
{
    long long _unk0x00[4];
};
struct Object_140E01B10_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_140E01B10_4 a08[8192];
    long long a40008[1024];
    int n42008;                         // 0x42008
};
struct Object_140E01B10_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x15];
    void* p18;                          // 0x18
};
struct Object_140E01B10_5
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
    char _unk0x03[0x15];
    void* p18;                          // 0x18
};
struct Object_140E01B10_6
{
    long long _unk0x00[2];
};

struct sub_00000001433997B0_Guard
{
    ~sub_00000001433997B0_Guard();   // 0x0000000140A26BD0
    void* _unk0x00[1];
};
extern Object_140E01D50 g_0000000149EAA510[];   // 0x0000000149EAA510
void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
unsigned char sub_0000000140A40AB0(UNIT*, Object_140A40AB0*);   // 0x0000000140A40AB0
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
void* sub_0000000140E01F20(unsigned char*, void*, void*);   // 0x0000000140E01F20
void sub_0000000140E01F90(void*, unsigned short, Object_140E01F90_1*);   // 0x0000000140E01F90
extern "C" int memcmp(const void*, const void*, unsigned long long);

// 0x0000000140E01B10
int sub_0000000140E01B10(void* pArg1)
{
    Object_140E01B10 tLocal1;
    if (!sub_0000000140A40AB0((UNIT*)pArg1, (Object_140A40AB0*)(&tLocal1)))
    {
        return 1;
    }
    unsigned short nLocal2 = sub_0000000140A4A770((UNIT*)pArg1);
    int nLocal4;
    int nLocal3;
    sub_0000000140E01F20((unsigned char*)(&tLocal1), &nLocal3, &nLocal4);
    int nLocal5 = (unsigned int)(nLocal4 * 0x19660D + nLocal3) % 32;
    Object_140E01B10_2* pLocal6 = (Object_140E01B10_2*)((Object_140E01B10_1*)g_0000000149EAA510 + nLocal5);
    int nLocal7 = (unsigned int)(nLocal4 + nLocal3 * 0x19660D) % 0x400;
    void* pLocal8;
    sub_0000000140A26B90(&pLocal8, &pLocal6->n00);
    Object_140E01B10_3* pLocal9 = (Object_140E01B10_3*)pLocal6->a40008[nLocal7];
    for (; pLocal9; pLocal9 = (Object_140E01B10_3*)pLocal9->p18)
    {
        if (pLocal9->n00 == nLocal2 && !memcmp(&tLocal1, &pLocal9->n02, 16))
        {
            int nLocal10 = 0;
            ((sub_00000001433997B0_Guard*)(&pLocal8))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
            return nLocal10;
        }
    }
    Object_140E01B10_5* pLocal11 = (Object_140E01B10_5*)(&pLocal6->a08[pLocal6->n42008]);
    pLocal6->n42008 = (pLocal6->n42008 + 1) % 8192;
    sub_0000000140E01F90(&pLocal11->n02, pLocal11->n00, (Object_140E01F90_1*)pLocal6);
    pLocal11->n00 = nLocal2;
    *(Object_140E01B10_6*)(&pLocal11->n02) = *(Object_140E01B10_6*)(&tLocal1);
    pLocal11->p18 = (void*)pLocal6->a40008[nLocal7];
    pLocal6->a40008[nLocal7] = (long long)pLocal11;
    int nLocal12 = 1;
    ((sub_00000001433997B0_Guard*)(&pLocal8))->sub_00000001433997B0_Guard::~sub_00000001433997B0_Guard();
    return nLocal12;
}
