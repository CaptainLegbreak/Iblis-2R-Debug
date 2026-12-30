// Source/D2Client/UI/Widgets/ChronicleSetsListPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 1 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2R/GlobalInitParams.h"
#include "D2R/TableRows.h"
#include "D2Common/CmnAccess.h"
#include "D2Client/ChronicleListViewModel.h"
#include "D2Client/WidgetsPrivate.h"
#include "D2UI/Widgets.h"
#include "D2Client/Types.h"


struct Interface_143EEFA20;


struct Interface_143EEFA20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

// 0x0000000143EEFA20
void sub_0000000143EEFA20(ChronicleSetsListPanel* pThis, unsigned char nArg2, int nArg3)
{
    unsigned char nLocal1 = GetGlobalInitParams().gameVersion;
    D2SetItemsTxt* pLocal2 = (D2SetItemsTxt*)((void*)sub_000000014040F000(nLocal1, nArg3));
    int nLocal3 = pLocal2->set;
    void* pLocal4 = &pThis->m_viewModel;
    sub_0000000143F9B600((ChronicleListViewModel*)pLocal4, *(unsigned char*)((char*)&nLocal3 + 0));
    ((Interface_143EEFA20*)pThis->m_itemListWidget)->vf24();
    const blz::vector<ChronicleListEntry>& tEntries = *sub_0000000143F9B9D0(&pThis->m_viewModel);
    int nLocal6 = 0;
    for (; nLocal6 < tEntries.size(); ++nLocal6)
    {
        const ChronicleListEntry* pLocal7 = &tEntries[nLocal6];
        if (pLocal7->nSet == nLocal3)
        {
            break;
        }
    }
    if (nLocal6 == tEntries.size())
    {
        return;
    }
    void* pLocal8 = pThis->m_itemListWidget;
    sub_00000001416872D0((RecyclingListWidget*)pLocal8, nLocal6, 0, 0);
}

