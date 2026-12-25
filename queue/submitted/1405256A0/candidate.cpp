// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1405319C0;
struct Element_140531BC0;
struct Object_14051F970;
struct Object_1405259C0;
struct Object_140525A80;
struct UNIT;
struct Object_1405256A0;
struct Object_1405256A0_1;
struct Object_1405256A0_2;
struct Object_1405256A0_3;
struct Object_1405256A0
{
    void* _unk0x00[3];
};
struct Object_1405256A0_1
{
    char _unk0x00[0x1950];
    unsigned char n1950;                // 0x1950
    char _unk0x1951[0xD97];
    unsigned char n26E8;                // 0x26E8
};
struct Object_1405256A0_2
{
    int n00;                            // 0x00
    char _unk0x04[0x14];
    unsigned char n18;                  // 0x18
    unsigned char n19;                  // 0x19
};
struct Object_1405256A0_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x3];
    int n24;                            // 0x24
    char _unk0x28[0x24];
    int n4C;                            // 0x4C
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
extern char g_0000000145C23148[];   // 0x0000000145C23148
bool sub_0000000140336790();   // 0x0000000140336790
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
unsigned short sub_00000001403682C0();   // 0x00000001403682C0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void sub_0000000140488FD0(int);   // 0x0000000140488FD0
void sub_000000014049F820(void*, int, int, int, unsigned short);   // 0x000000014049F820
bool sub_000000014051EE80(void*, int);   // 0x000000014051EE80
int sub_000000014051F970(Object_14051F970*, int);   // 0x000000014051F970
namespace ControllerManager { 
void UpdateFreeTarget(void*, int, void*);   // 0x00000001405247A0
}
void sub_00000001405259C0(Object_1405259C0*, unsigned int, int);   // 0x00000001405259C0
void sub_0000000140525A80(Object_140525A80*, int, unsigned char*);   // 0x0000000140525A80
namespace TargetingController { 
void LookupSkillTarget(void*, void*, unsigned char, void*, void*);   // 0x00000001405E5BD0
}

namespace ControllerManager {
// 0x00000001405256A0
void UpdateSkillHold(Object_1405256A0_1* pArg1, int nArg2, int nArg3)
{
    Object_1405256A0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145C23148, 1);
    void* pLocal2 = &pArg1->n1950;
    Object_1405256A0_3* pLocal3 = (Object_1405256A0_3*)&((Array_1405319C0*)pLocal2)->operator[]((unsigned long long)(unsigned int)nArg2);
    void* pLocal4 = sub_000000014039CEC0(nArg2);
    if (pLocal4)
    {
        int nLocal5 = 0;
        if (sub_0000000140336790())
        {
            void* pLocal6 = &pArg1->n26E8;
            nLocal5 = ((Object_1405256A0_2*)&((Vector_140531BC0*)pLocal6)->operator[]((long long)pLocal3->n24))->n00;
        }
        switch (nLocal5)
        {
        case 2:
            ControllerManager::UpdateFreeTarget(pArg1, nArg3, pLocal4);
            break;
        case 0:
        {
            float fLocal7 = 0.0f;
            float fLocal8 = 0.0f;
            unsigned short nLocal9 = sub_00000001403682C0();
            sub_0000000140525A80((Object_140525A80*)pArg1, nArg2, (unsigned char*)(&nLocal9));
            void* pLocal10 = pArg1;
            TargetingController::LookupSkillTarget(pLocal10, pLocal4, 1, &fLocal7, &fLocal8);
                void* pLocal12;
                void* pLocal11;
            if (sub_0000000140336790() && ((pLocal11 = &pArg1->n26E8, ((Object_1405256A0_2*)&((Vector_140531BC0*)pLocal11)->operator[]((long long)pLocal3->n24))->n18) || (pLocal12 = &pArg1->n26E8, ((Object_1405256A0_2*)&((Vector_140531BC0*)pLocal12)->operator[]((long long)pLocal3->n24))->n19)))
            {
                sub_0000000140488FD0(nArg2);
            }
            int nLocal13 = pLocal3->n20 ? 8 : 10;
            if (!sub_0000000140336790())
            {
                nLocal13 = pLocal3->n20 ? 15 : 17;
            }
            if (sub_000000014051EE80(pArg1, pLocal3->n24))
            {
                if (!*(unsigned char*)((char*)&nLocal9 + 0))
                {
                    sub_000000014049F820(pLocal4, nLocal13, (int)fLocal7, (int)fLocal8, nLocal9);
                }
            }
            else
            {
                sub_000000014049F820(pLocal4, nLocal13, (int)fLocal7, (int)fLocal8, nLocal9);
            }
            break;
        }
        case 5:
        {
            int nLocal14 = sub_000000014051F970((Object_14051F970*)pArg1, nArg2);
            if (nLocal14 > 0 && !pLocal3->n4C)
            {
                sub_00000001405259C0((Object_1405259C0*)pArg1, nArg2, 3);
            }
        }
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
}
