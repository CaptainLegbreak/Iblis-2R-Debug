// Starting point from Iblis-2R, Release 0x1409B97F0 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Renderer_1409B97F0
{
    void** pVtbl;
};

typedef void (*SetRectFn_1409B97F0)(Renderer_1409B97F0* pRenderer, int nLeft, int nTop, int nRight, int nBottom);

struct Rect_1409B97F0
{
    int nLeft;
    int nTop;
    int nRight;
    int nBottom;
};

struct Owner_1409C5DD0
{
    char pad0[0x30];
    Renderer_1409B97F0* pRenderer;   // 0x30
};

void sub_00000001409C5DD0(Owner_1409C5DD0* pOwner);

// 0x0000000143364470
int sub_0000000143364470(Owner_1409C5DD0* pView, Rect_1409B97F0* pRect)
{
    sub_00000001409C5DD0(pView);
    Renderer_1409B97F0* pRenderer = pView->pRenderer;
    ((SetRectFn_1409B97F0)pRenderer->pVtbl[0x60 / 8])(pRenderer, pRect->nLeft, pRect->nTop, pRect->nRight, pRect->nBottom);
    return -1;
}
