// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Element_140531BC0;
struct Object_140523E10;
struct Object_140523E10_1;
struct Object_140523E10_2;
struct Object_140523E10
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140523E10_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_140523E10_2
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
};

struct Array_1405319C0
{
    Element_1405319C0& operator[](unsigned long long);   // 0x00000001405319C0
    void* _unk0x00[1];
};
struct Vector_140531BC0
{
    Element_140531BC0& operator[](unsigned long long);   // 0x0000000140531BC0
    void* _unk0x00[1];
};
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
int sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
// iblis: differs the caller passes 2 bytes
bool sub_00000001404D1630(int);   // 0x00000001404D1630
bool sub_000000014051EE80(void*, int);   // 0x000000014051EE80
void sub_0000000140523CE0(void*, int);   // 0x0000000140523CE0
namespace TargetingController { 
void LookupSkillTarget(void*, void*, unsigned char, void*, void*);   // 0x00000001405E5BD0
}

// 0x0000000140523E10
void sub_0000000140523E10(Object_140523E10* pArg1, unsigned int nArg2, void* pArg3, unsigned short nArg4, unsigned char nArg5)
{
    float fLocal1 = 0.0f;
    float fLocal2 = 0.0f;
    void* pLocal3 = pArg1;
    TargetingController::LookupSkillTarget(pLocal3, pArg3, 1, &fLocal1, &fLocal2);
    void* pLocal4 = &pArg1->n1950;
    Object_140523E10_2* pLocal5 = (Object_140523E10_2*)&((Array_1405319C0*)pLocal4)->operator[]((unsigned long long)nArg2);
    if (sub_0000000140336790())
    {
        void* pLocal6 = &pArg1->n26E8;
        if (((Object_140523E10_1*)&((Vector_140531BC0*)pLocal6)->operator[]((long long)pLocal5->n24))->n18)
        {
            sub_0000000140488FD0(nArg2);
        }
    }
    if (sub_000000014051EE80(pArg1, pLocal5->n24))
    {
        if (!*(unsigned char*)&nArg4)
        {
            sub_000000014049F820(pArg3, 7, (int)fLocal1, (int)fLocal2, nArg4);
        }
    }
    else
    {
        if (sub_00000001404D1630(pLocal5->n1C))
        {
            pLocal5->n20 = 1;
            int nLocal7 = sub_0000000140336790() ? 7 : 14;
            sub_000000014049F820(pArg3, nLocal7, (int)fLocal1, (int)fLocal2, nArg4);
        }
        else
        {
            pLocal5->n20 = 0;
            int nLocal8 = sub_0000000140336790() ? 9 : 16;
            sub_000000014049F820(pArg3, nLocal8, (int)fLocal1, (int)fLocal2, nArg4);
        }
    }
    if (nArg5)
    {
        sub_0000000140523CE0(pArg1, nArg2);
    }
}
