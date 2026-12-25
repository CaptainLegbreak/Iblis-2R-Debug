// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452D3DE0;
struct Object_1452D3DE0
{
    char _unk0x00[0x180];
    unsigned char n180;                     // 0x180
};

void* sub_00000001452DBE90(void*, void*);   // 0x00000001452DBE90
void sub_00000001452E10B0(void*, int);   // 0x00000001452E10B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001452E5880(void*, void*);   // 0x00000001452E5880
void* sub_00000001452E59F0(void*, void*);   // 0x00000001452E59F0

// 0x00000001452D3DE0
void sub_00000001452D3DE0(Object_1452D3DE0* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = &pArg1->n180;
    void* pLocal2 = sub_00000001452DBE90(pLocal1, pArg3);
    sub_00000001452E59F0(pLocal2, pArg2);
    sub_00000001452E5880(pLocal2, pArg3);
    sub_00000001452E10B0(pLocal2, nArg4);
}
