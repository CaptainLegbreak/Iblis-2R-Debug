// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2UIWidgetStrc;
struct Object_143EDE9C0;
struct Object_143EDCC00;
struct Object_143EDCC00
{
    char _unk0x00[0x198];
    unsigned char n198;                 // 0x198
};
struct Interface_143EDCC00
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
    virtual void vf10(int);
};

namespace UISystem { 
bool GetRenderingToHD();   // 0x000000014158F0B0
}
namespace UISystem { 
void* GetPanel(void*);   // 0x000000014158F760
}
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001415B5FB0(D2UIWidgetStrc*);   // 0x00000001415B5FB0
void sub_0000000143EDE9C0(Object_143EDE9C0*, void*);   // 0x0000000143EDE9C0

// 0x0000000143EDCC00
void sub_0000000143EDCC00(Object_143EDCC00* pArg1)
{
    if (!UISystem::GetRenderingToHD())
    {
        sub_0000000143EDE9C0((Object_143EDE9C0*)pArg1, 0);
    }
    if (pArg1->n198)
    {
        void* pLocal1 = UISystem::GetPanel((void*)"ConfirmationModal");
        if (pLocal1)
        {
            ((Interface_143EDCC00*)pLocal1)->vf10(0);
        }
    }
    sub_00000001415B5FB0((D2UIWidgetStrc*)pArg1);
    OnClosed(pArg1);
}
