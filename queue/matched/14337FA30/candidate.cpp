// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14337FA30;
struct Object_14337FA30
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
};

void sub_00000001432CAED0(void*);   // 0x00000001432CAED0
void sub_000000014337F650(void*);   // 0x000000014337F650

// 0x000000014337FA30
void sub_000000014337FA30(Object_14337FA30* pArg1)
{
    sub_000000014337F650(&pArg1->n58);
    sub_00000001432CAED0(pArg1);
}
