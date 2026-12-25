// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1415FF7E0;
struct Object_1415FF800;
struct Object_143F2BB80;
struct Object_143F2BB80
{
    void sub_0000000143F2BB80();
    char _unk0x00[0x188];
    void* m_goldToggle;                     // 0x188
    Object_1415FF800* m_goldSlider;         // 0x190
    void* m_sliderText;                     // 0x198
    void* m_goldDescriptionTxt;             // 0x1A0
    void* m_goldSliderWrapper;              // 0x1A8
    int n1B0;                               // 0x1B0
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_0000000140762AD0(void*, void*);   // 0x0000000140762AD0
int sub_0000000140847840(void*);   // 0x0000000140847840
void sub_00000001415FF7E0(Object_1415FF7E0*, int);   // 0x00000001415FF7E0
void sub_00000001415FF800(Object_1415FF800*, int);   // 0x00000001415FF800
void sub_0000000143F26560(void*);   // 0x0000000143F26560

// 0x0000000143F2BB80
void Object_143F2BB80::sub_0000000143F2BB80()
{
    sub_0000000143F26560(this);
    this->m_goldToggle = sub_000000014074ADB0(this, (void*)"FilterGoldToggle");
#line 19 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    D2_ASSERT(m_goldToggle);
    this->m_goldSlider = (Object_1415FF800*)sub_0000000140762AD0(this, (void*)"GoldSlider");
#line 22 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    D2_ASSERT(m_goldSlider);
    if (this->m_goldSlider)
    {
        Object_1415FF800* pLocal1 = this->m_goldSlider;
        sub_00000001415FF800(pLocal1, 1);
        Object_1415FF800* pLocal2 = this->m_goldSlider;
        sub_00000001415FF7E0((Object_1415FF7E0*)pLocal2, 0x186A0);
    }
    this->m_goldDescriptionTxt = sub_000000014069D660(this, (void*)"GoldDescription");
#line 30 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    D2_ASSERT(m_goldDescriptionTxt);
    this->m_sliderText = sub_000000014069D660(this, (void*)"SliderText");
#line 33 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    D2_ASSERT(m_sliderText);
    this->m_goldSliderWrapper = sub_00000001406A2C30(this, (void*)"GoldSliderWrapper");
#line 36 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterMiscItemPanel.cpp"
    D2_ASSERT(m_goldSliderWrapper);
    if (this->m_goldSliderWrapper)
        this->n1B0 = sub_0000000140847840(this->m_goldSliderWrapper);
}
