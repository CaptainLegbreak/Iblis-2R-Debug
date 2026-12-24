struct Rect_140CD4880 { float f[8]; };
struct Obj_140CD4880 { char pad[0x28]; Rect_140CD4880 rect; };

// 0x0000000144032EC0
bool sub_0000000144032EC0(Obj_140CD4880* pThis, Rect_140CD4880 rect)
{
    pThis->rect = rect;
    return true;
}
