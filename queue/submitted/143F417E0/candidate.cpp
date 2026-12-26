// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403916E0_1;
struct Widget;
struct Object_143F417E0;
struct Object_143F417E0_1;
struct Object_143F417E0
{
    Object_143F417E0() = default; Object_143F417E0(int);
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};
struct Object_143F417E0_1
{
    char _unk0x00[0x1E0];
    float f1E0;                         // 0x1E0
};
struct Point_143F417E0
{
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Size_143F417E0
{
    Size_143F417E0(int, int);
    int nX;                             // 0x00
    int nY;                             // 0x04
};
struct Widget_143F417E0
{
    void SetPosition(Point_143F417E0 const&);   // 0x00000001415B0FE0
    Size_143F417E0 GetSize();   // 0x000000014069E460
    void* p00;
};
void* sub_0000000141621FC0_Result(void*, float);   // 0x000000014158F5A0
Widget* FindDescendant(Widget*, char const*);   // 0x00000001415B17F0
void sub_0000000143EDC6A0(void*);   // 0x0000000143EDC6A0

// 0x0000000143F417E0
void sub_0000000143F417E0(Object_143F417E0_1* pArg1)
{
    Object_143F417E0 tLocal1;
    sub_0000000141621FC0_Result(&tLocal1, pArg1->f1E0);
    void* pTopLeft = FindDescendant((Widget*)pArg1, "TopLeftCorner");
    if (pTopLeft)
    {
        ((Widget_143F417E0*)pTopLeft)->SetPosition(Point_143F417E0{ tLocal1.n00, tLocal1.n04 });
    }
    void* pTopRight = FindDescendant((Widget*)pArg1, "TopRightCorner");
    if (pTopRight)
    {
        ((Widget_143F417E0*)pTopRight)->SetPosition(Point_143F417E0{ tLocal1.n00 + tLocal1.n08 - ((Widget_143F417E0*)pTopRight)->GetSize().nX, tLocal1.n04 });
    }
    void* pBottomLeft = FindDescendant((Widget*)pArg1, "BottomLeftCorner");
    if (pBottomLeft)
    {
        ((Widget_143F417E0*)pBottomLeft)->SetPosition(Point_143F417E0{ tLocal1.n00, tLocal1.n04 + tLocal1.n0C - ((Widget_143F417E0*)pBottomLeft)->GetSize().nY });
    }
    void* pBottomRight = FindDescendant((Widget*)pArg1, "BottomRightCorner");
    if (pBottomRight)
    {
        ((Widget_143F417E0*)pBottomRight)->SetPosition(Point_143F417E0{ tLocal1.n00 + tLocal1.n08 - ((Widget_143F417E0*)pBottomRight)->GetSize().nX, tLocal1.n04 + tLocal1.n0C - ((Widget_143F417E0*)pBottomRight)->GetSize().nY });
    }
    sub_0000000143EDC6A0(pArg1);
}
