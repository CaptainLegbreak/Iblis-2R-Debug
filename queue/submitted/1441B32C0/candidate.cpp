// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B32C0;
struct Object_1441B32C0
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void sub_0000000144153600(void*, void*);   // 0x0000000144153600
void* sub_00000001441B3240(void*, void*);   // 0x00000001441B3240

// 0x00000001441B32C0
void sub_00000001441B32C0(void* pArg1, Object_1441B32C0* pArg2)
{
    if (pArg2->n30 != 0)
    {
        sub_00000001441B3240(pArg1, pArg2);
        sub_0000000144153600(pArg1, pArg2);
    }
}
