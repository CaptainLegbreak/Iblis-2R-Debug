// Source/D2Client/UI/Widgets/SoundOptionsPanel.cpp
// Diablo II: Resurrected 91923. One file, as Blizzard compiled it: 5 functions in the order the Debug program has them.
// tools/file_check.py compiles it and compares every function with the program. Names without a source are placeholders.
// iblis: std:c++17
#include "blz/vector.h"
#include "blz/function.h"
#include <new>
#include "D2Client/WidgetsPrivate.h"
#include "D2Client/Types.h"
#include "D2UI/Widgets.h"


struct Buffer;
struct Object_143EE2A40;
struct Object_143EFB9E0;
struct Object_143EFB9E0_1;
struct Object_143EFBFD0;
struct Object_143EFD590_1;


struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_143EE2A40
{
    void* p00;                              // 0x00
};
struct Object_143EFB9E0
{
    char _unk0x00[0x40];
};
struct Object_143EFB9E0_1
{
    void* _unk0x00[4];
};
struct Object_143EFBFD0
{
    char _unk0x00[0x90];
};
struct Object_143EFD590_1
{
    void* _unk0x00[3];
};

extern char g_00000001489B8A98[];   // 0x00000001489B8A98




typedef blz::function<void(OptionsPanel&)> D2OptionCallback;
typedef blz::vector<const char*> D2SettingNames;
struct D2VolumeOptions
{
    D2OptionCallback sub_0000000143EFAB50(void* pArg3, D2SettingNames tNames);   // 0x0000000143EFAB50
    // iblis: differs a member function

    char n00;                               // 0x00
};

// 0x0000000143EFAB50
D2OptionCallback D2VolumeOptions::sub_0000000143EFAB50(void* pArg3, D2SettingNames tNames)
{
    return [pArg3, tNames](OptionsPanel& tPanel)
    {
            int nLocal1 = pArg3 ? sub_0000000142A47E70(pArg3) : 100;
            for (const char* pLocal5 : tNames)
            {
                D2StringViewStrc tLocal6;
                D2StringViewStrc* pLocal7 = &tLocal6;
                Object_143EFC460_2* pLocal8 = (Object_143EFC460_2*)sub_0000000143EDE720((&tPanel), sub_0000000140384160((Object_140384160*)pLocal7, (void*)pLocal5));
                if (pLocal8)
                {
                    int nLocal9 = 100;
                    Buffer tLocal10;
                    sub_000000014144B080(&tLocal10, sub_000000014044E550(pLocal8->p90), (void*)" Previous Value");
                    sub_00000001419C66D0(c_str(&tLocal10), &nLocal9);
                    nLocal9 = *(int*)sub_00000001430C33D0(&nLocal9, &nLocal1);
                    void* pLocal11 = pLocal8->p90;
                    sub_0000000142A48630(pLocal11, nLocal9);
                    void* pLocal12 = &pLocal8->nC0;
                    sub_0000000143EE41B0(pLocal12, (&tPanel));
                    void* pLocal13 = sub_0000000143EE1400((&tPanel), c_str(&pLocal8->n98));
                    if (pLocal13)
                    {
                        sub_0000000141698040(pLocal13, nLocal1);
                        sub_0000000141697CE0(pLocal13, nLocal9, 1, 1);
                    }
                    ((void(*)(Buffer&))FreeBuffer)(tLocal10);
                }
            }
    };
}

// 0x0000000143EFB9E0
void sub_0000000143EFB9E0(void* pArg1, Object_143EFB9E0* pArg2, void* pArg3)
{
    for (; pArg2 != pArg3; pArg2 = pArg2 + 1)
    {
        Object_143EFB9E0_1 tLocal1;
        sub_0000000143EFD590((Object_14046D8F0*)pArg1, &tLocal1, pArg2);
    }
}

// 0x0000000143EFBFD0
void* sub_0000000143EFBFD0(Object_143EE2A40* pArg1, void* pArg2, void* pArg3)
{
    Object_143EFBFD0 tLocal1;
    ((D2OptionStrc*)pArg1)->D2OptionStrc::D2OptionStrc(*(D2WidgetEventStrc*)sub_0000000140355B70(&tLocal1, c_str(pArg2)), pArg3, *(const blz::string*)pArg2);
    pArg1->p00 = g_00000001489B8A98;
    return pArg1;
}


// 0x0000000143EFCBB0
bool sub_0000000143EFCBB0(Object_143EDD880* pArg1, void* pArg2)
{
    bool bLocal1 = false;
    SettingsSliderWidget* pLocal2 = (SettingsSliderWidget*)sub_0000000140762AD0(pArg2, c_str(&pArg1->n98));
    if (pLocal2)
    {
        Buffer tLocal3;
        sub_000000014144B080(&tLocal3, sub_000000014044E550(pArg1->p90), (void*)" Previous Value");
        int nLocal4 = sub_00000001407715D0(pLocal2);
        void* pLocal5 = c_str(&tLocal3);
        sub_00000001419C67D0(pLocal5, nLocal4);
        bLocal1 = sub_0000000143EDD880((Object_143EDD880*)pArg1, pArg2);
        ((void(*)(Buffer&))FreeBuffer)(tLocal3);
    }
    return bLocal1;
}

// 0x0000000143EFD590
void* sub_0000000143EFD590(Object_14046D8F0* pArg1, void* pArg2, void* pArg3)
{
    unsigned char nLocal1;
    sub_0000000140361260(pArg1, &nLocal1);
    unsigned char nLocal2;
    unsigned char nLocal3;
    sub_0000000143EFB170(&nLocal3, sub_0000000143EFCCD0(pArg1, &nLocal2));
    void* pLocal4 = sub_000000014035A7E0(&nLocal1, sub_0000000143EFB9D0(pArg3));
    sub_0000000143EFD1C0(pArg1);
    void* pLocal5 = sub_0000000143EFD130(pArg1, pLocal4);
    void** pLocal6 = (void**)sub_0000000143EFD070(pArg1, pLocal5, sub_0000000143EFB9D0(pArg3));
    void* pLocal7 = *pLocal6;
    if (pLocal7 && 0 != 1)
    {
        unsigned char nLocal8 = 0;
        Object_143EFD590_1 tLocal9;
        sub_0000000143EFB2B0(pArg2, sub_0000000143EFBDA0(&tLocal9, pLocal7, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal8);
        return pArg2;
    }
    void* pLocal10 = sub_0000000143EFD260(&nLocal3, (void*)1);
    void* pLocal11 = operator new(72, pLocal10);
    sub_0000000143EFB0E0(pLocal11, pLocal7, pArg3);
    *pLocal6 = pLocal10;
    ++pArg1->n10;
    if (sub_0000000143EFCEE0(pArg1))
        pLocal5 = sub_0000000143EFD130(pArg1, pLocal4);
    unsigned char nLocal12 = 1;
    Object_143EFD590_1 tLocal13;
    sub_0000000143EFB2B0(pArg2, sub_0000000143EFBDA0(&tLocal13, pLocal10, pLocal5, &pArg1->p08[pArg1->n00]), &nLocal12);
    return pArg2;
}

