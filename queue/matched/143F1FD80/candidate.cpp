// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum class Byte : unsigned char {};
struct Object_143F1FC50;
struct Widget;
struct Object_143F1FC50
{
    void sub_0000000143F1FD80(unsigned char nArg2);
    char _unk0x00[0x848];
    Widget* m_activeContainer;              // 0x848
    void* p850;                             // 0x850
    void* p858;                             // 0x858
    void* p860;                             // 0x860
    Widget* p868;                           // 0x868
};

void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
Widget* FindTile_140496060(Widget*, char const*);   // 0x00000001406A2C70
void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
void* sub_0000000143F1FC50(Object_143F1FC50*, unsigned char);   // 0x0000000143F1FC50
void sub_0000000143F1FD10(void*, void*, unsigned char);   // 0x0000000143F1FD10
void* sub_0000000143F20490(void*, void*);   // 0x0000000143F20490

// 0x0000000143F1FD80
void Object_143F1FC50::sub_0000000143F1FD80(unsigned char nArg2)
{
    Widget* pLocal1 = (Widget*)sub_0000000143F1FC50(this, nArg2);
    if (this->m_activeContainer == pLocal1)
    {
        unsigned char nLocal2 = Byte(nArg2) != Byte(3) ? true : false;
        sub_0000000143F1FD10(this, this->m_activeContainer, nLocal2);
        return;
    }
    sub_0000000143F1FD10(this, this->m_activeContainer, 0);
    this->m_activeContainer = pLocal1;
#line 191 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\LootFilterRuleDetailsListItem.cpp"
    D2_ASSERT(m_activeContainer);
    if (this->m_activeContainer)
    {
        Widget* pLocal3 = this->m_activeContainer;
        this->p850 = sub_0000000143F20490(pLocal3, (void*)"FilterItemToggle");
        Widget* pLocal4 = this->m_activeContainer;
        this->p858 = sub_000000014069D660(pLocal4, (void*)"Name");
        Widget* pLocal5 = this->m_activeContainer;
        this->p860 = sub_000000014074ADB0(pLocal5, (void*)"CategoryExpandButton");
        Widget* pLocal6 = this->m_activeContainer;
        this->p868 = FindTile_140496060(pLocal6, (char const*)"Image");
        unsigned char nLocal7 = Byte(nArg2) != Byte(3) ? true : false;
        sub_0000000143F1FD10(this, this->m_activeContainer, nLocal7);
    }
}
