// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DB090;
struct Object_1429DB090_1;
struct Object_1429DB090_2;
struct Object_1429DB090_2
{
    unsigned short n00;                     // 0x00
    char _unk0x02[0x6];
    Object_1429DB090_2* p08;                // 0x08
};
struct Object_1429DB090_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned short** p08;                   // 0x08
};
struct Object_1429DB090
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_1429DB090_2* p18;                // 0x18
};

int sub_00000001429DAE70(void*, void*, int, int, void*);   // 0x00000001429DAE70
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DB090
void* sub_00000001429DB090(Object_1429DB090_1* pArg1, Object_1429DB090* pArg2, int nArg3, int nArg4)
{
    int nLocal1 = 0x40000000;
    int nLocal2 = 0x40000000;
    unsigned short** pLocal3 = nullptr;
    nArg3 = nArg3 + pArg2->n08 - 1;
    nArg3 -= nArg3 % pArg2->n08;
    do
    {
        (void)(!(nArg3 % pArg2->n08) || (_wassert((wchar_t const*)L"width % c->align == 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 360), 0));
    } while (0);
    Object_1429DB090_1 tLocal4;
    if (nArg3 > pArg2->n00 || nArg4 > pArg2->n04)
    {
        tLocal4.p08 = nullptr;
        tLocal4.n04 = 0;
        tLocal4.n00 = tLocal4.n04;
        *pArg1 = tLocal4;
        return pArg1;
    }
    Object_1429DB090_2* pLocal5 = pArg2->p18;
    unsigned short** pLocal6 = (unsigned short**)(&pArg2->p18);
    while (pLocal5->n00 + nArg3 <= pArg2->n00)
    {
        int nLocal7;
        int nLocal8 = sub_00000001429DAE70(pArg2, pLocal5, pLocal5->n00, nArg3, &nLocal7);
        if (pArg2->n10 == 0)
        {
            if (nLocal8 < nLocal2)
            {
                nLocal2 = nLocal8;
                pLocal3 = pLocal6;
            }
        }
        else if (nLocal8 + nArg4 <= pArg2->n04 && (nLocal8 < nLocal2 || nLocal8 == nLocal2 && nLocal7 < nLocal1))
        {
            nLocal2 = nLocal8;
            nLocal1 = nLocal7;
            pLocal3 = pLocal6;
        }
        pLocal6 = (unsigned short**)(&pLocal5->p08);
        pLocal5 = pLocal5->p08;
    }
    int nLocal9 = !pLocal3 ? 0 : **pLocal3;
    if (pArg2->n10 == 1)
    {
        Object_1429DB090_2* pLocal10 = pArg2->p18;
        pLocal5 = pArg2->p18;
        pLocal6 = (unsigned short**)(&pArg2->p18);
        while (pLocal10->n00 < nArg3)
        {
            pLocal10 = pLocal10->p08;
        }
        while (pLocal10)
        {
            int nLocal11 = pLocal10->n00 - nArg3;
            do
            {
                (void)(nLocal11 >= 0 || (_wassert((wchar_t const*)L"xpos >= 0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 424), 0));
            } while (0);
            while (pLocal5->p08->n00 <= nLocal11)
            {
                pLocal6 = (unsigned short**)(&pLocal5->p08);
                pLocal5 = pLocal5->p08;
            }
            do
            {
                (void)(pLocal5->p08->n00 > nLocal11 && pLocal5->n00 <= nLocal11 || (_wassert((wchar_t const*)L"node->next->x > xpos && node->x <= xpos", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 430), 0));
            } while (0);
            int nLocal12;
            int nLocal13 = sub_00000001429DAE70(pArg2, pLocal5, nLocal11, nArg3, &nLocal12);
            if (nLocal13 + nArg4 <= pArg2->n04 && nLocal13 <= nLocal2 && (nLocal13 < nLocal2 || nLocal12 < nLocal1 || nLocal12 == nLocal1 && nLocal11 < nLocal9))
            {
                nLocal9 = nLocal11;
                do
                {
                    (void)(nLocal13 <= nLocal2 || (_wassert((wchar_t const*)L"y <= best_y", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 436), 0));
                } while (0);
                nLocal2 = nLocal13;
                nLocal1 = nLocal12;
                pLocal3 = pLocal6;
            }
            pLocal10 = pLocal10->p08;
        }
    }
    tLocal4.p08 = pLocal3;
    tLocal4.n00 = nLocal9;
    tLocal4.n04 = nLocal2;
    *pArg1 = tLocal4;
    return pArg1;
}
