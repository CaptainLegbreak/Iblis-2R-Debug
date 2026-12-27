// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct D2SkillsTxt;
struct Element_140E7EF00;
struct D2StatListExStrc;
struct D2GameStrc;
struct Object_140E7ED40;
struct Object_140E7EE60;
struct Object_140E7EF60;
struct Object_140E7F280;
struct UNIT;
struct Object_140E7A240;
struct Object_140E7A240_3;
struct Object_140E7A240_4;
struct Object_140E7A240_5;
struct Object_140E7A240_6;
struct Object_140E7A240
{
    void* _unk0x00[44];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
};
struct D2SkillsTxt
{
    short n00;                          // 0x00
    char _unk0x02[0x212];
    short n214;                         // 0x214
};
struct Object_140E7A240_3
{
    int n00;                            // 0x00
};
struct Object_140E7A240_5
{
    char _unk0x00[0x6];
};
struct Object_140E7A240_4
{
    char _unk0x00[0x38];
    Object_140E7A240_5 a38[1];
};
struct Object_140E7A240_6
{
    int _unk0x00[1];
};

struct Array_140E7EF00
{
    Element_140E7EF00& operator[](unsigned long long);   // 0x0000000140E7EF00
    void* _unk0x00[1];
};
D2SkillsTxt const* SKILLS_GetSkillsTxtRecord(unsigned char, int);   // 0x000000014038E5C0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140911120(UNIT*, D2StatListExStrc*, int);   // 0x0000000140911120
// iblis: differs the pointer types here are ours, and the code is the same
void* sub_0000000140912DF0(UNIT*, int, int);   // 0x0000000140912DF0
void* sub_0000000140914660(int, int, int, int);   // 0x0000000140914660
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140A3ED60(void*, int);   // 0x0000000140A3ED60
D2SeedStrc* ITEMS_GetItemSeed(UNIT*);   // 0x0000000140A3F4C0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
int ITEMSIsA(UNIT*, int);   // 0x0000000140A411A0
unsigned short sub_0000000140A4A770(UNIT*);   // 0x0000000140A4A770
bool sub_0000000140B996A0(D2GameStrc*);   // 0x0000000140B996A0
// iblis: differs the pointer types here are ours, and the code is the same
void sub_0000000140E7ED40(Object_140E7ED40*);   // 0x0000000140E7ED40
void* sub_0000000140E7EE60(Object_140E7EE60*);   // 0x0000000140E7EE60
void sub_0000000140E7EEE0(void*);   // 0x0000000140E7EEE0
void* sub_0000000140E7EF60(Object_140E7EF60*);   // 0x0000000140E7EF60
bool sub_0000000140E7F280(Object_140E7F280*);   // 0x0000000140E7F280

// 0x0000000140E7A240
void ITEMS_AssignModernStaffMods(D2GameStrc* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int aLocal1[4];
    aLocal1[0] = -1;
    aLocal1[1] = -1;
    aLocal1[2] = -1;
    int nLocal2 = sub_0000000140A3ED60(ITEMS_GetItemSeed((UNIT*)pArg2), 100);
    nLocal2 += nArg6;
    int nLocal3;
    if (nLocal2 > 90)
    {
        nLocal3 = 3;
    }
    else
    {
        if (nLocal2 > 70)
        {
            nLocal3 = 2;
        }
        else
        {
            if (nLocal2 > 30 || nArg6)
            {
                nLocal3 = 1;
            }
            else
            {
                return;
            }
        }
    }
    int nLocal4 = 1;
    if (nArg3 > 36 && sub_0000000140A4A770((UNIT*)pArg2) >= 100)
    {
        nLocal4 = 5;
    }
    else
    {
        if (nArg3 > 24)
        {
            nLocal4 = 4;
        }
        else
        {
            if (nArg3 > 18)
            {
                nLocal4 = 3;
            }
            else
            {
                if (nArg3 > 11)
                {
                    nLocal4 = 2;
                }
            }
        }
    }
    int nLocal5 = 0;
    for (; nLocal5 < nLocal3; ++nLocal5)
    {
        int nLocal6 = 0;
        int nLocal7 = nLocal4 + 1;
        int nLocal8 = sub_0000000140A3ED60(ITEMS_GetItemSeed((UNIT*)pArg2), 100);
        nLocal7 = 0;
        if (nLocal8 > 80)
        {
            nLocal7 = nLocal4 + 1;
        }
        else
        {
            if (nLocal8 > 30)
            {
                nLocal7 = nLocal4;
            }
            else
            {
                if (nLocal8 > 10)
                {
                    nLocal7 = nLocal4 - 1;
                }
                else
                {
                    nLocal7 = nLocal4 - 2;
                }
            }
        }
        nLocal7 = nLocal7 < 1 ? 1 : nLocal7;
        if (sub_0000000140A3F7E0((UNIT*)pArg2) == 1)
        {
            nLocal7 = nLocal7 < 4 ? nLocal7 : 4;
        }
        Object_140E7A240 tLocal9;
        sub_0000000140E7EE60((Object_140E7EE60*)(&tLocal9));
        if (sub_0000000140B996A0((D2GameStrc*)pArg1))
        {
            sub_0000000140E7ED40((Object_140E7ED40*)(&tLocal9));
            int nLocal10 = nArg4;
            for (; nLocal10 < nArg4 + nArg5; ++nLocal10)
            {
                D2SkillsTxt* pLocal11 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal10);
                if (!pLocal11)
                {
                    sub_0000000140E7EEE0(&tLocal9);
                    return;
                }
                int nLocal12 = 1;
                int nLocal13 = 6;
                int nLocal14 = 12;
                int nLocal15 = 18;
                int nLocal16 = 24;
                int nLocal17 = 30;
                switch ((int)pLocal11->n214)
                {
                case 1:
                {
                    void* pLocal18 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal19 = &((Array_140E7EF00*)pLocal18)->operator[](0);
                    int nLocal20 = pLocal11->n00;
                    sub_0000000140398420(pLocal19, &nLocal20);
                    break;
                }
                case 6:
                {
                    void* pLocal21 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal22 = &((Array_140E7EF00*)pLocal21)->operator[](1);
                    int nLocal23 = pLocal11->n00;
                    sub_0000000140398420(pLocal22, &nLocal23);
                    break;
                }
                case 12:
                {
                    void* pLocal24 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal25 = &((Array_140E7EF00*)pLocal24)->operator[](2);
                    int nLocal26 = pLocal11->n00;
                    sub_0000000140398420(pLocal25, &nLocal26);
                    break;
                }
                case 18:
                {
                    void* pLocal27 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal28 = &((Array_140E7EF00*)pLocal27)->operator[](3);
                    int nLocal29 = pLocal11->n00;
                    sub_0000000140398420(pLocal28, &nLocal29);
                    break;
                }
                case 24:
                {
                    void* pLocal30 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal31 = &((Array_140E7EF00*)pLocal30)->operator[](4);
                    int nLocal32 = pLocal11->n00;
                    sub_0000000140398420(pLocal31, &nLocal32);
                    break;
                }
                case 30:
                {
                    void* pLocal33 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                    void* pLocal34 = &((Array_140E7EF00*)pLocal33)->operator[](5);
                    int nLocal35 = pLocal11->n00;
                    sub_0000000140398420(pLocal34, &nLocal35);
                }
                }
            }
        }
        int nLocal36 = 6;
        while (nLocal36 > 0)
        {
            if (sub_0000000140B996A0((D2GameStrc*)pArg1))
            {
                if (!sub_0000000140E7F280((Object_140E7F280*)(&tLocal9)))
                {
                    nLocal36 = 0;
                    break;
                }
                int nLocal37 = nLocal7 - 1;
                void* pLocal38 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                if (sub_000000014050A820(&((Array_140E7EF00*)pLocal38)->operator[]((long long)nLocal37)) <= (void*)0)
                {
                    nLocal36 = 0;
                    break;
                }
                void* pLocal39 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                int nLocal40 = (int)(long long)sub_000000014050A820(&((Array_140E7EF00*)pLocal39)->operator[]((long long)nLocal37));
                void* pLocal41 = ITEMS_GetItemSeed((UNIT*)pArg2);
                int nLocal42 = sub_0000000140A3ED60(pLocal41, nLocal40);
                void* pLocal43 = sub_0000000140E7EF60((Object_140E7EF60*)(&tLocal9));
                void* pLocal44 = &((Array_140E7EF00*)pLocal43)->operator[]((long long)nLocal37);
                nLocal6 = ((Object_140E7A240_3*)sub_0000000140597370(pLocal44, (void*)(long long)nLocal42))->n00;
            }
            else
            {
                nLocal6 = nArg4 + sub_0000000140A3ED60(ITEMS_GetItemSeed((UNIT*)pArg2), 5) + (nLocal7 - 1) * 5;
            }
            Object_140E7A240_4* pLocal45 = (Object_140E7A240_4*)SKILLS_GetSkillsTxtRecord(pArg1->gameVersion, nLocal6);
            if (pLocal45 && (short)((unsigned short*)(&pLocal45->a38[0]))[0] > 0 && !ITEMSIsA((UNIT*)pArg2, (short)((unsigned short*)(&pLocal45->a38[0]))[0]))
            {
                --nLocal36;
                continue;
            }
            if (nLocal6 != aLocal1[0] && nLocal6 != aLocal1[1] && nLocal6 != aLocal1[2])
            {
                *(Object_140E7A240_6*)&aLocal1[nLocal5] = *(Object_140E7A240_6*)&nLocal6;
                break;
            }
            --nLocal36;
        }
        if (!nLocal36)
        {
            sub_0000000140E7EEE0(&tLocal9);
            continue;
        }
        int nLocal46 = 1;
        if (sub_0000000140A4A770((UNIT*)pArg2) < 100 || sub_0000000140A3F7E0((UNIT*)pArg2) != 1)
        {
            int nLocal47 = sub_0000000140A3ED60(ITEMS_GetItemSeed((UNIT*)pArg2), 100);
            nLocal47 += nArg6 / 2;
            if (nLocal47 >= 90)
            {
                nLocal46 = 3;
            }
            else
            {
                if (nLocal47 >= 60)
                {
                    nLocal46 = 2;
                }
            }
        }
        void* pLocal48 = sub_0000000140912DF0((UNIT*)pArg2, 0, 64);
        if (!pLocal48)
        {
            pLocal48 = sub_0000000140914660(64, 0, 4, UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Items\\ItemsMagic.cpp", 312));
            sub_0000000140911120((UNIT*)pArg2, (D2StatListExStrc*)pLocal48, 1);
        }
        if (pLocal48)
        {
            StatListSetStat(pArg1->gameVersion, pLocal48, 107, nLocal46, *(unsigned short*)((char*)&nLocal6 + 0));
        }
        sub_0000000140E7EEE0(&tLocal9);
    }
}
