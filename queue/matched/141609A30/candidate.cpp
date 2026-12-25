// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141609A30;
struct Object_141609A30
{
    char _unk0x00[0x170];
    void* p170;                             // 0x170
};

bool sub_0000000140481490();   // 0x0000000140481490
void OnClosed(void*);   // 0x00000001415B0680
void sub_00000001416007A0(void*);   // 0x00000001416007A0
void sub_000000014371E320();   // 0x000000014371E320
bool sub_000000014371E350();   // 0x000000014371E350

// 0x0000000141609A30
void sub_0000000141609A30(Object_141609A30* pArg1)
{
    if (sub_0000000140481490() && sub_000000014371E350())
        sub_000000014371E320();
    if (pArg1->p170)
        sub_00000001416007A0(pArg1->p170);
    OnClosed(pArg1);
}
