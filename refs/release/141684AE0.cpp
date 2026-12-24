// Starting point from Iblis-2R, Release 0x140643650 (another build of the same source): right about what the function does, not about Debug's exact form.
// non-original: local class linkage exposes verified callee register contracts without changing their physical ABI.
namespace {
struct D2UIPointStrc {int nX,nY;D2UIPointStrc()=default;D2UIPointStrc(int x,int y):nX(x),nY(y){}};
struct D2UIRectStrc {D2UIPointStrc tPosition,tSize;D2UIRectStrc()=default;D2UIRectStrc(int x,int y,int w,int h):tPosition(x,y),tSize(w,h){}};
struct D2UIWidgetStrc {char _unk0x00[0x30];D2UIWidgetStrc* pParent;char _unk0x38[0x1a];bool bFitToParent;char _unk0x53[0x1d];D2UIRectStrc tRect;float fScale;
 __declspec(noinline)
 D2UIRectStrc GetRect()const; // 0x00000001415B0990
 __declspec(noinline) D2UIPointStrc sub_00000001415B0FE0()const;
};
struct sub_0000000140154A50_Node {char unk0x00[0x30];sub_0000000140154A50_Node* pParent;char unk0x38[0x48];float fScale;};
__declspec(noinline)
static float sub_0000000140154A50(sub_0000000140154A50_Node* p);
// Actual verified recursive scale body; internal noinline exposes its real preserved-register set.
__declspec(noinline)

static float sub_0000000140154A50(sub_0000000140154A50_Node* p){return (p->pParent?sub_0000000140154A50(p->pParent):1.0f)*p->fScale;}
// Actual verified member body; local type linkage exposes its preserved-register set.
__declspec(noinline)
// 0x00000001415B0990
D2UIRectStrc D2UIWidgetStrc::GetRect()const {if(bFitToParent){const D2UIRectStrc parent=pParent->GetRect();return D2UIRectStrc(0,0,parent.tSize.nX,parent.tSize.nY);}return tRect;}
// non-original: one call-site copy of verified GetRect retains the original LTCG inline level; parent recursion calls the real compared member.
__forceinline D2UIRectStrc InlineRect_140154A90(const D2UIWidgetStrc* p){if(p->bFitToParent){const auto parent=p->pParent->GetRect();return D2UIRectStrc(0,0,parent.tSize.nX,parent.tSize.nY);}return p->tRect;}
// Returns scaled dimensions from the selected local or parent rectangle.
// 0x00000001415B0FE0
D2UIPointStrc D2UIWidgetStrc::sub_00000001415B0FE0()const {auto p=this;float scale=(p->pParent?sub_0000000140154A50((sub_0000000140154A50_Node*)p->pParent):1.0f)*p->fScale;D2UIRectStrc rect=InlineRect_140154A90(p);const D2UIPointStrc size=rect.tSize;D2UIPointStrc result;result.nX=(int)(size.nX*scale);result.nY=(int)(size.nY*scale);
// non-original: return the temporary as an lvalue to retain its observed final packed copy.
return static_cast<const D2UIPointStrc&>(result);}

}

extern "C" unsigned long long __cdecl strlen(const char*);
#pragma intrinsic(strlen)
struct Point { int x, y; };
struct Widget;
struct Widget_1405F8380;
Point* PositionPhysical_140C87220(Widget_1405F8380* widget, Point* result);
struct Rect_140603F60 { int nX, nY, nWidth, nHeight; };
Widget* sub_00000001401A0FC0();
void sub_00000001415F7520(Widget* pTooltip, const char* szName, Rect_140603F60 tRect, void* pText, const char* szExtra);   // 0x00000001415F7520
struct TipWidget_140603F60;
void sub_00000001415E69A0(TipWidget_140603F60* pWidget);   // 0x00000001415E69A0

struct Hover_140643650
{
    char pad000[0x178];
    void* pFocus;                           // 0x178
    char pad180[0x190 - 0x180];
    void* pHover;                           // 0x190
};
struct UI_140643650
{
    char pad000[0xD0];
    Hover_140643650* pState;                // 0xD0
};
struct UI;
extern UI* g_0000000141E076A8;

struct TipButton_140643650
{
    char pad000[0x570];
    const char* szTip;                      // 0x570
    void* pTipSource;                       // 0x578
    char pad580[0x5A8 - 0x580];
    char tTipText[0x28];                    // 0x5A8

    void Update();
};

// 0x0000000141684AE0
void TipButton_140643650::Update()
{
    Hover_140643650* pState = ((UI_140643650*)g_0000000141E076A8)->pState;
    if ((pState->pFocus == this || pState->pHover == this) && pTipSource)
    {
        Point tTemp;
        Point tPos = *PositionPhysical_140C87220((Widget_1405F8380*)((Widget*)this), &tTemp);
        D2UIPointStrc tSize;
        tSize = ((const D2UIWidgetStrc*)this)->sub_00000001415B0FE0();
        Rect_140603F60 tRect;
        tRect.nX = tPos.x;
        tRect.nY = tPos.y;
        tRect.nWidth = tSize.nX;
        tRect.nHeight = tSize.nY;
        const char* szText = szTip;
        if (strlen(szText))
        {
            Widget* pTooltip = sub_00000001401A0FC0();
            if (pTooltip)
                sub_00000001415F7520(pTooltip, szText, tRect, tTipText, "");
        }
    }
    sub_00000001415E69A0((TipWidget_140603F60*)this);
}
