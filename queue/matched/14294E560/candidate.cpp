// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14294E560;
struct Object_14294E560
{
    char _unk0x00[0x1C0];
    float f1C0;                             // 0x1C0
};

void sub_000000014294E320(void*, void*);   // 0x000000014294E320
void* sub_000000014298C300();   // 0x000000014298C300
void sub_00000001429965F0(float);   // 0x00000001429965F0
void sub_0000000142996650();   // 0x0000000142996650

// 0x000000014294E560
void sub_000000014294E560(void* pArg1, void* pArg2)
{
    Object_14294E560* pLocal1 = (Object_14294E560*)sub_000000014298C300();
    bool bLocal2 = 0.0f > pLocal1->f1C0;
    if (bLocal2)
        sub_00000001429965F0(0.0f);
    sub_000000014294E320(pArg1, pArg2);
    if (bLocal2)
        sub_0000000142996650();
}
