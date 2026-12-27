// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SkillStrc;
struct Object_1405F3B40;
struct UNIT;
struct Object_14053DEB0;
struct Object_14053DEB0_1;
struct Object_14053DEB0_2;
struct Object_14053DEB0_3;
struct D2ItemTypesTxt;
struct Object_14053DEB0
{
    char _unk0x00[0x440];
    void* p440;                         // 0x440
};
struct Object_14053DEB0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0xC];
    int n34;                            // 0x34
    char _unk0x38[0x4];
    int n3C;                            // 0x3C
    char _unk0x40[0x70];
    void* pB0;                          // 0xB0
};
struct Object_14053DEB0_2
{
    void* _unk0x00[3];
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[8];
};
struct Object_14053DEB0_3
{
    void* _unk0x00[2];
};
struct D2ItemTypesTxt
{
    char _unk0x00[0xD4];
    unsigned char nD4;                  // 0xD4
};

void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void* sub_00000001403A86A0(unsigned char, int);   // 0x00000001403A86A0
int sub_000000014053F750(void*, D2SkillStrc*);   // 0x000000014053F750
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001410016E0(void*, int, int, int, int, void*);   // 0x00000001410016E0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053DEB0
void sub_000000014053DEB0(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_14053DEB0* pLocal1 = (Object_14053DEB0*)sub_000000014039D1F0(pArg1);
    pLocal1 || (_wassert(L"ptGfxInfo", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 853), 0);
    if (!pLocal1)
    {
        return;
    }
    Object_14053DEB0_1* pLocal2 = (Object_14053DEB0_1*)pLocal1->p440;
    if (!pLocal2)
    {
        return;
    }
    int nLocal3 = 0;
    for (; nLocal3 < 2; ++nLocal3)
    {
        while (pLocal2)
        {
            int nLocal4 = 1;
            if (pLocal2->n34 && !nLocal3)
            {
                nLocal4 = 0;
            }
            if (!pLocal2->n34 && nLocal3)
            {
                nLocal4 = 0;
            }
            if (pLocal2->n00 == 6 && !pLocal2->n08)
            {
                nLocal4 = 0;
            }
            if (pLocal2->n00 == 8 && !pLocal2->n3C)
            {
                nLocal4 = 0;
            }
            if (pLocal2->n04 != nArg2)
            {
                nLocal4 = 0;
            }
            if (nLocal4)
            {
                int nLocal5 = pLocal2->n18 >> 8;
                int nLocal6 = pLocal2->n04;
                unsigned char nLocal7 = UnitGetGameVersion((UNIT const*)pArg1);
                D2ItemTypesTxt* pLocal8 = (D2ItemTypesTxt*)sub_00000001403A86A0(nLocal7, nLocal6);
                if (!pLocal8)
                {
                    return;
                }
                Object_14053DEB0_2 tLocal9 = {};
                tLocal9.n18 = nArg2;
                Object_14053DEB0_3 tLocal10;
                if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal9), 0, 0, sub_00000001409FBE30((UNIT*)pArg1), nLocal5, &tLocal10, 1, -1))
                {
                    return;
                }
                if (sub_000000014053F750(pArg1, (D2SkillStrc*)pLocal2) && nLocal5 < pLocal2->n1C >> 8)
                {
                    int nLocal11 = -128;
                    sub_00000001410016E0(&tLocal9, nArg3 + pLocal2->n20, nArg4 + pLocal2->n24, nLocal11, pLocal8->nD4, 0);
                }
            }
            pLocal2 = (Object_14053DEB0_1*)pLocal2->pB0;
        }
    }
}
