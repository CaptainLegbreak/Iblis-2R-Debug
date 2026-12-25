// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000140362620(void*);   // 0x0000000140362620
int sub_000000014531D3C0(void*);   // 0x000000014531D3C0
int sub_000000014531D3E0(void*);   // 0x000000014531D3E0
void* sub_000000014531D420(void*);   // 0x000000014531D420
bool sub_000000014556AD50(void*);   // 0x000000014556AD50
bool sub_000000014556AE90(void*);   // 0x000000014556AE90
bool sub_000000014556AEE0(void*);   // 0x000000014556AEE0
bool sub_000000014556AF80(void*);   // 0x000000014556AF80
void* sub_000000014556B3F0(void*);   // 0x000000014556B3F0
void* sub_000000014556B820(void*);   // 0x000000014556B820
void sub_00000001456DE850(void*, void*, int);   // 0x00000001456DE850
void sub_00000001456E0CB0(int, int, void*);   // 0x00000001456E0CB0
void sub_00000001456E0CF0(int, void*, void*);   // 0x00000001456E0CF0

// 0x00000001455641B0
void sub_00000001455641B0(void* pArg1, void* pArg2)
{
    if (sub_000000014556AD50(pArg1))
        sub_00000001456E0CF0(1, sub_000000014556B3F0(pArg1), pArg2);
    if (sub_000000014556AF80(pArg1))
        sub_00000001456E0CF0(2, sub_000000014531D420(pArg1), pArg2);
    if (sub_000000014556AE90(pArg1))
        sub_00000001456E0CB0(3, sub_000000014531D3C0(pArg1), pArg2);
    if (sub_000000014556AEE0(pArg1))
        sub_00000001456E0CB0(4, sub_000000014531D3E0(pArg1), pArg2);
    int nLocal1 = (int)sub_000000014033EFC0(sub_000000014556B820(pArg1));
    void* pLocal2 = sub_0000000140362620(sub_000000014556B820(pArg1));
    sub_00000001456DE850(pArg2, pLocal2, nLocal1);
}
