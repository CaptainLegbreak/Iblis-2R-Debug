// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1429A5570;
struct Object_1429A5570
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
    char _unk0x1BC[0xC];
    unsigned char n1C8;                     // 0x1C8
};

void* sub_000000014298C300();   // 0x000000014298C300
void* sub_00000001429C61C0(void*);   // 0x00000001429C61C0
bool sub_00000001429C6DB0(void*);   // 0x00000001429C6DB0
void sub_00000001429C75B0(void*);   // 0x00000001429C75B0

// 0x00000001429A5570
void sub_00000001429A5570()
{
    Object_1429A5570* pLocal1 = (Object_1429A5570*)sub_000000014298C300();
    sub_00000001429C75B0(&pLocal1->n1C8);
    pLocal1->n1B8 = sub_00000001429C6DB0(&pLocal1->n1C8) ? 0 : *(int*)sub_00000001429C61C0(&pLocal1->n1C8);
}
