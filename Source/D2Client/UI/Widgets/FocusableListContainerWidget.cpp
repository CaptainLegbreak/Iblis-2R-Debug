// Source/D2Client/UI/Widgets/FocusableListContainerWidget.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 2 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "D2Client/WidgetsPrivate.h"
#include "blz/string_view.h"
#include "D2UI/Widgets.h"


struct Buffer;
struct Handler_1406013D0;
struct StringView_1406013D0;
struct sub_0000000140384160_Arg;


struct StringView_1406013D0
{
    char _unk0x00[0x28];
};
struct sub_0000000140384160_Arg
{
    sub_0000000140384160_Arg(void*);   // 0x0000000140384160
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    sub_0000000140384160_Arg(const sub_0000000140384160_Arg&);
    char _unk0x00[0x10];
};






// 0x0000000143F90340
void sub_0000000143F90340(FocusableListContainerWidget* pThis)
{
    if (sub_0000000140336790())
    {
        Handler_1406013D0* pLocal1 = (Handler_1406013D0*)sub_00000001406B4530();
        if (pLocal1)
        {
            StringView_1406013D0 tLocal2;
            unsigned char nLocal3;
            ((void(*)(void*, const void*, unsigned long long))sub_00000001403353E0)(&tLocal2, (void const*)StrGetStringByKey(blz::string_view("ChronicleSelectList")), (unsigned long long)sub_0000000140335370(&nLocal3));
            sub_00000001415DE3C0(pLocal1, 0, (StringView_1406013D0 const*)(&tLocal2));
            ((void(*)(Buffer&))FreeBuffer)(*(Buffer*)(&tLocal2));
        }
    }
}

// 0x0000000143F90400
void sub_0000000143F90400(FocusableListContainerWidget* pThis)
{
    if (sub_0000000140336790())
    {
        void* pLocal1 = sub_00000001406B4530();
        if (pLocal1)
            sub_00000001415DE6A0(pLocal1, 0);
    }
}

