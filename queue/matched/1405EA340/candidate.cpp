// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14040E7A0_1;
struct Object_14040E800_1;
struct Object_14040E800_2;
struct Object_14051F970;
struct Object_14051FA70;
struct Object_14051FD20;
struct Object_14051FF90;
struct Object_1405200D0;
struct UNIT;
struct Object_1405EA340;
struct Object_1405EA340_1;
struct Object_1405EA340_2;
struct Object_1405EA340_3;
struct Object_1405EA340
{
    int n00;                            // 0x00
};
struct Object_1405EA340_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_1405EA340_2
{
    char _unk0x00[0x184C];
    float f184C;                        // 0x184C
    float f1850;                        // 0x1850
};
struct Object_1405EA340_3
{
    void* p00;                          // 0x00
};

unsigned int sub_000000014039CF70(UNIT*);   // 0x000000014039CF70
void* sub_000000014040E7A0(Object_14040E7A0_1*, float);   // 0x000000014040E7A0
void* sub_000000014040E800(Object_14040E800_1*, Object_14040E800_2*);   // 0x000000014040E800
void* sub_000000014051D4C0();   // 0x000000014051D4C0
int sub_000000014051F970(Object_14051F970*, int);   // 0x000000014051F970
float sub_000000014051FA70(Object_14051FA70*, UNIT*, unsigned char);   // 0x000000014051FA70
float sub_000000014051FD20(Object_14051FD20*, UNIT*);   // 0x000000014051FD20
void* sub_000000014051FF90(Object_14051FF90*, unsigned int);   // 0x000000014051FF90
int sub_00000001405200D0(Object_1405200D0*, unsigned int);   // 0x00000001405200D0

// 0x00000001405EA340
void* sub_00000001405EA340(Object_1405EA340_2* pArg1, Object_1405EA340_3* pArg2, void* pArg3, void* pArg4, double fArg5)
{
    Object_1405EA340_1 tLocal6 = {};
    void* pLocal1 = sub_000000014051D4C0();
    unsigned int nLocal2 = sub_000000014039CF70((UNIT*)pArg3);
    float fLocal3 = sub_000000014051FA70((Object_14051FA70*)pLocal1, (UNIT*)pArg3, 0);
    int nLocal4 = sub_000000014051F970((Object_14051F970*)pLocal1, nLocal2);
    Object_1405EA340* pLocal5 = (Object_1405EA340*)sub_000000014051FF90((Object_14051FF90*)pLocal1, nLocal2);
    switch (pLocal5->n00)
    {
    case 2:
        if (nLocal4 > 0 && sub_00000001405200D0((Object_1405200D0*)pLocal1, nLocal2) == 1)
        {
            tLocal6.f00 = pArg1->f184C;
            tLocal6.f04 = pArg1->f1850;
        }
        else
        {
            tLocal6.f00 = *(float*)&*(int*)&pArg4 + *(float*)&*(int*)&fArg5 * fLocal3;
            tLocal6.f04 = *(float*)((char*)&pArg4 + 4) + *(float*)((char*)&fArg5 + 4) * fLocal3;
        }
        break;
    case 1:
    {
        if (nLocal4 > 0)
        {
            fLocal3 = sub_000000014051FD20((Object_14051FD20*)pLocal1, (UNIT*)pArg3);
        }
        void* pLocal7 = sub_000000014040E7A0((Object_14040E7A0_1*)(&fArg5), fLocal3);
        void* pLocal8 = sub_000000014040E800((Object_14040E800_1*)(&pArg4), (Object_14040E800_2*)(&pLocal7));
        *(long long*)((char*)&tLocal6 + 0) = (long long)pLocal8;
        break;
    }
    case 0:
    default:
    {
        void* pLocal9 = sub_000000014040E7A0((Object_14040E7A0_1*)(&fArg5), fLocal3);
        void* pLocal10 = sub_000000014040E800((Object_14040E800_1*)(&pArg4), (Object_14040E800_2*)(&pLocal9));
        *(long long*)((char*)&tLocal6 + 0) = (long long)pLocal10;
    }
    }
    pArg2->p00 = (void*)(*(long long*)((char*)&tLocal6 + 0));
    return pArg2;
}
