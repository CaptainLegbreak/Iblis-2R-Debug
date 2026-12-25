// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431A5EA0;
struct Object_1431A5EA0
{
    void* p00;                              // 0x00
    char _unk0x08[0x200];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                     // 0x218
    char _unk0x219[0x7];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x7];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x7];
    unsigned char n240;                     // 0x240
    char _unk0x241[0x7];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                     // 0x250
    char _unk0x251[0xF];
    unsigned char n260;                     // 0x260
    char _unk0x261[0xF];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x7];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x17];
    void* p290;                             // 0x290
};

extern char g_000000014801E6F8[];   // 0x000000014801E6F8
extern char g_000000014B079420[];   // 0x000000014B079420
void sub_00000001414C4120(void*);   // 0x00000001414C4120
// iblis: differs a destructor, called for a part of the object
void sub_00000001431701B0(void*);   // 0x00000001431701B0
void* sub_00000001431A5FE0(void*);   // 0x00000001431A5FE0
float sub_00000001431ABAA0(void*, void*);   // 0x00000001431ABAA0

// 0x00000001431A5EA0
void sub_00000001431A5EA0(Object_1431A5EA0* pArg1)
{
    pArg1->p00 = g_000000014801E6F8;
    if (pArg1->p290)
    {
        sub_00000001431ABAA0(g_000000014B079420, sub_00000001431A5FE0(pArg1));
        pArg1->p290 = nullptr;
    }
    sub_00000001414C4120(&pArg1->n278);
    sub_00000001414C4120(&pArg1->n270);
    sub_00000001414C4120(&pArg1->n260);
    sub_00000001414C4120(&pArg1->n250);
    sub_00000001414C4120(&pArg1->n248);
    sub_00000001414C4120(&pArg1->n240);
    sub_00000001414C4120(&pArg1->n238);
    sub_00000001414C4120(&pArg1->n228);
    sub_00000001414C4120(&pArg1->n220);
    sub_00000001414C4120(&pArg1->n218);
    sub_00000001414C4120(&pArg1->n208);
    sub_00000001431701B0(pArg1);
}
