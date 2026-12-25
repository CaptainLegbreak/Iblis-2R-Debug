// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415B75B0;
struct Object_1415B75B0
{
    void* _unk0x00[2];
};
struct Widget
{
    void Draw();   // 0x00000001415B0380
    char _unk0x00[0x90];
    int n90;                                // 0x90
};

void* sub_00000001415B0EA0(void*, void*);   // 0x00000001415B0EA0
// iblis: differs this caller does not show the class behind the pointer
class AbstractImageWidget
{
public:
    static void DrawFrame(void*, int, void*);   // 0x00000001415B7F30
};

// 0x00000001415B75B0
void sub_00000001415B75B0(Widget* pArg1)
{
    Object_1415B75B0 tLocal1;
    void* pLocal2 = sub_00000001415B0EA0(pArg1, &tLocal1);
    int nLocal3 = pArg1->n90;
    AbstractImageWidget::DrawFrame(pArg1, nLocal3, pLocal2);
    pArg1->Draw();
}
