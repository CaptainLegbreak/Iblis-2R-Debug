// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14053C400;
struct Object_14053F5E0_1;
struct UNIT;
struct Object_14053C400
{
    char _unk0x00[0x440];
    Object_14053F5E0_1* p440;               // 0x440
};
struct Object_14053F5E0_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x8];
    unsigned int n28;                       // 0x28
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    char _unk0x34[0x4];
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    char _unk0x40[0x70];
    Object_14053F5E0_1* pB0;                // 0xB0
};

int sub_0000000140369110();   // 0x0000000140369110
void* sub_000000014039D1F0(void*);   // 0x000000014039D1F0
void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void sub_000000014053F390(void*, void*, void*);   // 0x000000014053F390
void sub_000000014053F5E0(void*, Object_14053F5E0_1*);   // 0x000000014053F5E0
int sub_000000014053F750(void*, void*);   // 0x000000014053F750
int sub_000000014054A160(void*);   // 0x000000014054A160
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053C400
void sub_000000014053C400(UNIT* pArg1, float fArg2)
{
    Object_14053C400* pLocal1 = (Object_14053C400*)sub_000000014039D1F0(pArg1);
    (void)(pLocal1 || (_wassert((wchar_t const*)L"ptGfxInfo", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x43C), 0));
    int nLocal2 = sub_0000000140369110();
    while (true)
    {
        Object_14053F5E0_1* pLocal3 = pLocal1->p440;
        while (pLocal3 && pLocal3->n2C == nLocal2)
        {
            pLocal3 = pLocal3->pB0;
        }
        if (!pLocal3)
            break;
        pLocal3->n2C = nLocal2;
        int nLocal4 = 0;
        switch (pLocal3->n00)
        {
        case 0:
            if (sub_000000014054A160(pArg1) != pLocal3->n08)
                nLocal4 = 1;
            break;
        case 2:
            if (pLocal3->n08 == 0)
                nLocal4 = 1;
            break;
        case 1:
            if (pLocal3->n08 == 0)
                nLocal4 = 1;
            --pLocal3->n08;
            break;
        case 6:
            if (pLocal3->n08 == 0)
            {
                if (nLocal2 - pLocal3->n30 >= pLocal3->n28)
                    pLocal3->n08 = 1;
                else
                    continue;
            }
            break;
        case 8:
            if (!StatsGetState(pArg1, pLocal3->n38))
            {
                nLocal4 = 1;
                break;
            }
            if (pLocal3->n3C == 0)
                break;
            if (pLocal3->n08 >= 50)
            {
                sub_000000014053F390(pArg1, pLocal1, pLocal3);
                break;
            }
            ++pLocal3->n08;
        }
        if (nLocal4 != 0)
        {
            sub_000000014053F5E0(pArg1, pLocal3);
            continue;
        }
        if (sub_000000014053F750(pArg1, pLocal3))
        {
            pLocal3->n18 = (int)((float)pLocal3->n14 * fArg2) + pLocal3->n18;
            if (pLocal3->n18 >= pLocal3->n1C)
            {
                int nLocal5;
                int nLocal6;
                int nLocal7;
                switch (pLocal3->n00)
                {
                case 5:
                    pLocal3->n14 = 0;
                    pLocal3->n18 = pLocal3->n1C - 1;
                    pLocal3->n08 = 1;
                    break;
                case 2:
                    pLocal3->n08 = 0;
                    break;
                case 4:
                    nLocal7 = pLocal3->n08;
                    nLocal6 = pLocal3->n0C;
                    sub_000000014053F5E0(pArg1, pLocal3);
                    if (nLocal7 != -1)
                        sub_000000014053BCA0(pArg1, nLocal7, 3, 0, 0, 0, 0);
                    if (nLocal6 != -1)
                        sub_000000014053BCA0(pArg1, nLocal6, 3, 0, 0, 0, 0);
                    break;
                case 9:
                    nLocal7 = pLocal3->n08;
                    nLocal6 = pLocal3->n0C;
                    nLocal5 = pLocal3->n10;
                    sub_000000014053F5E0(pArg1, pLocal3);
                    if (StatsGetState(pArg1, nLocal5))
                    {
                        if (nLocal7 != -1)
                            sub_000000014053BCA0(pArg1, nLocal7, 8, 0, nLocal5, 0, 0);
                        if (nLocal6 != -1)
                            sub_000000014053BCA0(pArg1, nLocal6, 8, 0, nLocal5, 0, 0);
                    }
                    break;
                case 1:
                case 3:
                case 8:
                    pLocal3->n18 -= pLocal3->n1C;
                    break;
                case 6:
                    pLocal3->n18 -= pLocal3->n1C;
                    pLocal3->n08 = 0;
                    pLocal3->n30 = nLocal2;
                    break;
                case 7:
                    sub_000000014053F5E0(pArg1, pLocal3);
                    sub_000000014053BCA0(pArg1, 140, 4, 0, 141, 142, 0);
                }
            }
        }
    }
}
