// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431C3ED0;
struct Object_1431C3ED0
{
    void* p00;                              // 0x00
    char _unk0x08[0x200];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xF];
    unsigned char n228;                     // 0x228
    char _unk0x229[0xF];
    unsigned char n238;                     // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                     // 0x248
    char _unk0x249[0x7];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x7];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x7];
    unsigned char n260;                     // 0x260
    char _unk0x261[0x17];
    unsigned char n278;                     // 0x278
    char _unk0x279[0x7];
    unsigned char n280;                     // 0x280
    char _unk0x281[0xF];
    unsigned char n290;                     // 0x290
    char _unk0x291[0x17];
    void* p2A8;                             // 0x2A8
};

extern char g_00000001480A8310[];   // 0x00000001480A8310
extern char g_000000014B0794F8[];   // 0x000000014B0794F8
void sub_00000001414C4120(void*);   // 0x00000001414C4120
// iblis: differs a destructor, called for a part of the object
void sub_00000001431701B0(void*);   // 0x00000001431701B0
void* sub_00000001431C4010(void*);   // 0x00000001431C4010
float sub_00000001431CA7E0(void*, void*);   // 0x00000001431CA7E0

// 0x00000001431C3ED0
void sub_00000001431C3ED0(Object_1431C3ED0* pArg1)
{
    pArg1->p00 = g_00000001480A8310;
    if (pArg1->p2A8)
    {
        sub_00000001431CA7E0(g_000000014B0794F8, sub_00000001431C4010(pArg1));
        pArg1->p2A8 = nullptr;
    }
    sub_00000001414C4120(&pArg1->n290);
    sub_00000001414C4120(&pArg1->n280);
    sub_00000001414C4120(&pArg1->n278);
    sub_00000001414C4120(&pArg1->n260);
    sub_00000001414C4120(&pArg1->n258);
    sub_00000001414C4120(&pArg1->n250);
    sub_00000001414C4120(&pArg1->n248);
    sub_00000001414C4120(&pArg1->n238);
    sub_00000001414C4120(&pArg1->n228);
    sub_00000001414C4120(&pArg1->n218);
    sub_00000001414C4120(&pArg1->n208);
    sub_00000001431701B0(pArg1);
}
