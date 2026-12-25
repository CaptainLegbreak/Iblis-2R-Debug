// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1408E07A0;
struct Object_1408E07A0_1;
struct Object_1408E07A0_2;
struct Object_1408E07A0
{
    char _unk0x00[0x95];
    unsigned char n95;                  // 0x95
};
struct Object_1408E07A0_1
{
    void* _unk0x00[2];
};
struct Object_1408E07A0_2
{
    void* _unk0x00[3];
};

extern unsigned char g_0000000145CB5587;   // 0x0000000145CB5587
extern int g_0000000145CB57F8[];   // 0x0000000145CB57F8
void* sub_00000001407279C0(void*, unsigned char);   // 0x00000001407279C0
void sub_00000001408E47A0(void*, void*, int, int, int, int, int, int, void*, void*);   // 0x00000001408E47A0
int sub_00000001408E5010(int);   // 0x00000001408E5010
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_0000000140A3F7E0(UNIT*);   // 0x0000000140A3F7E0
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
void* sub_0000000140A489D0(UNIT*);   // 0x0000000140A489D0
int ITEMS_GetSetItemsMask(void*, void*, int);   // 0x0000000140A4A230
int sub_0000000140A4AF70(UNIT*);   // 0x0000000140A4AF70

// 0x00000001408E07A0
void sub_00000001408E07A0(void* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (!pArg2 || UnitGetType((UNIT*)pArg2) != 4)
    {
        return;
    }
    if (sub_0000000140A3F7E0((UNIT*)pArg2) != 5)
    {
        return;
    }
    Object_1408E07A0* pLocal1 = (Object_1408E07A0*)sub_0000000140A489D0((UNIT*)pArg2);
    if (!pLocal1)
    {
        return;
    }
    switch (pLocal1->n95)
    {
    case 0:
        break;
    case 1:
    {
        int nLocal2 = ITEMS_GetSetItemsMask(pArg1, pArg2, 0);
        int nLocal3 = sub_0000000140A4AF70((UNIT*)pArg2);
        int nLocal4 = 0;
        for (; nLocal4 < 6; ++nLocal4)
        {
            int nLocal5 = nLocal4;
            if (nLocal5 == nLocal3)
            {
                continue;
            }
            if (nLocal5 > nLocal3)
            {
                --nLocal5;
            }
            if (nLocal2 & 1 << nLocal4 || sub_0000000140A406E0(pArg2))
            {
                    Object_1408E07A0_1 tLocal7;
                void* pLocal6 = &tLocal7;
                void* pLocal8 = sub_00000001407279C0(pLocal6, g_0000000145CB5587);
                int nLocal9 = ((int*)g_0000000145CB57F8)[nLocal5];
                sub_00000001408E47A0(pArg2, pArg3, nArg4, 0, nLocal9, 0, 0, 1, 0, pLocal8);
            }
        }
        break;
    }
    case 2:
    {
        int nLocal10 = ITEMS_GetSetItemsMask(pArg1, pArg2, 1);
        int nLocal11 = sub_00000001408E5010(nLocal10) - 1;
        if (sub_0000000140A406E0(pArg2))
        {
            nLocal11 = 6;
        }
        int nLocal12 = 0;
        for (; nLocal12 < nLocal11; ++nLocal12)
        {
                Object_1408E07A0_2 tLocal14;
            void* pLocal13 = &tLocal14;
            void* pLocal15 = sub_00000001407279C0(pLocal13, g_0000000145CB5587);
            int nLocal16 = ((int*)g_0000000145CB57F8)[nLocal12];
            sub_00000001408E47A0(pArg2, pArg3, nArg4, 0, nLocal16, 0, 0, 1, 0, pLocal15);
        }
    }
    }
}
