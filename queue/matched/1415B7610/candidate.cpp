struct Object_1415B7610
{
    char _unk0x00[0x88];
    void* p88;
    int n90;
};
struct Point_1415B7610
{
    int n00;
    int n04;
};
struct Rect_1415B7610
{
    int n00;
    int n04;
};
struct Object_14069E330;
struct Object_1415B7F30;
struct Object_1415B0380_1;

unsigned int sub_000000014087AF20(void* pArg1, int nArg2);   // 0x000000014087AF20
// iblis: differs returns the unsigned stride this loop scales
Point_1415B7610* sub_00000001415B0EA0(Object_14069E330* pArg1, void** pArg2);   // 0x00000001415B0EA0
// iblis: differs returns the point this unit reads
namespace AbstractImageWidget {
void* DrawFrame(Object_1415B7F30* pArg1, int nArg2, void* pArg3);   // 0x00000001415B7F30
}
namespace Widget {
void Draw_1415B0380(Object_1415B0380_1* pArg1);   // 0x00000001415B0380
}

// 0x00000001415B7610
void sub_00000001415B7610(Object_1415B7610* pArg1, int nArg2)
{
    int nStart = pArg1->n90;
    for (int i = nStart; i < nArg2 + nStart; ++i)
    {
        void* pData = pArg1->p88;
        volatile int nIndex = i - nStart;
        volatile unsigned int nOffset = sub_000000014087AF20(pData, 0) * nIndex;
        Rect_1415B7610 tRect;
        Point_1415B7610 tPoint1;
        Point_1415B7610 tPoint2;
        tRect.n00 = sub_00000001415B0EA0((Object_14069E330*)pArg1, (void**)&tPoint1)->n00 + nOffset;
        tRect.n04 = sub_00000001415B0EA0((Object_14069E330*)pArg1, (void**)&tPoint2)->n04;
        AbstractImageWidget::DrawFrame((Object_1415B7F30*)pArg1, i, &tRect);
    }
    Widget::Draw_1415B0380((Object_1415B0380_1*)pArg1);
}
