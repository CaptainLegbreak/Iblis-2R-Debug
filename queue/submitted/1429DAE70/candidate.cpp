// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429DAE70;
struct Object_1429DAE70
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
    char _unk0x04[0x4];
    Object_1429DAE70* p08;                  // 0x08
};

void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429DAE70
int sub_00000001429DAE70(void* pArg1, Object_1429DAE70* pArg2, int nArg3, int nArg4, int* pArg5)
{
    Object_1429DAE70* pLocal1 = pArg2;
    int nLocal2 = nArg3 + nArg4;
    do
    {
        (void)(pArg2->n00 <= nArg3 || (_wassert((wchar_t const*)L"first->x <= x0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 303), 0));
    } while (0);
    do
    {
        (void)(pLocal1->p08->n00 > nArg3 || (_wassert((wchar_t const*)L"node->next->x > x0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 310), 0));
    } while (0);
    do
    {
        (void)(pLocal1->n00 <= nArg3 || (_wassert((wchar_t const*)L"node->x <= x0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imstb_rectpack.h", 313), 0));
    } while (0);
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    while (pLocal1->n00 < nLocal2)
    {
        if (pLocal1->n02 > nLocal3)
        {
            nLocal4 += nLocal5 * (pLocal1->n02 - nLocal3);
            nLocal3 = pLocal1->n02;
            if (pLocal1->n00 < nArg3)
                nLocal5 += pLocal1->p08->n00 - nArg3;
            else
                nLocal5 += pLocal1->p08->n00 - pLocal1->n00;
        }
        else
        {
            int nLocal6 = pLocal1->p08->n00 - pLocal1->n00;
            if (nLocal6 + nLocal5 > nArg4)
                nLocal6 = nArg4 - nLocal5;
            nLocal4 += nLocal6 * (nLocal3 - pLocal1->n02);
            nLocal5 += nLocal6;
        }
        pLocal1 = pLocal1->p08;
    }
    *pArg5 = nLocal4;
    return nLocal3;
}
