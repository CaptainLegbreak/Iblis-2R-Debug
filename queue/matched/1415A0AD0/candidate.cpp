// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_1415A0AD0;
struct Object_1415A0AD0
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0x27];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x7];
    unsigned char n120;                     // 0x120
    char _unk0x121[0x11F];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x37];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x27];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x2F];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x17];
    unsigned char n2E8;                     // 0x2E8
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void sub_0000000140446210(void*);   // 0x0000000140446210
float sub_00000001408DBCB0(void*);   // 0x00000001408DBCB0
void sub_00000001415A06E0(void*);   // 0x00000001415A06E0
void sub_00000001415A0710(void*);   // 0x00000001415A0710
void sub_00000001415A07B0(void*);   // 0x00000001415A07B0
void sub_00000001415A07D0(void*);   // 0x00000001415A07D0

// 0x00000001415A0AD0
float sub_00000001415A0AD0(void* pArg1)
{
    sub_00000001415A07D0(&((Object_1415A0AD0*)pArg1)->n2E8);
    sub_00000001415A07B0(&((Object_1415A0AD0*)pArg1)->n2D0);
    sub_00000001415A06E0(&((Object_1415A0AD0*)pArg1)->n2A0);
    sub_00000001415A0710(&((Object_1415A0AD0*)pArg1)->n278);
    FreeBuffer(*(Buffer*)(&((Object_1415A0AD0*)pArg1)->n240));
    sub_0000000140356B90((Object_140356B90*)(&((Object_1415A0AD0*)pArg1)->n120));
    sub_0000000140446210(&((Object_1415A0AD0*)pArg1)->n118);
    FreeBuffer(*(Buffer*)(&((Object_1415A0AD0*)pArg1)->nF0));
    return sub_00000001408DBCB0(pArg1);
}
