// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431DA1B0;
struct Object_1431DA1B0
{
    void* p00;                              // 0x00
    char _unk0x08[0x200];
    unsigned char n208;                     // 0x208
    char _unk0x209[0xF];
    unsigned char n218;                     // 0x218
    char _unk0x219[0xF];
    void* p228;                             // 0x228
};

extern char g_000000014813D180[];   // 0x000000014813D180
extern char g_000000014B021B60[];   // 0x000000014B021B60
void sub_00000001414C4120(void*);   // 0x00000001414C4120
void sub_00000001431701B0(void*);   // 0x00000001431701B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001431DA240(void*);   // 0x00000001431DA240
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001431DD360(void*, void*);   // 0x00000001431DD360

// 0x00000001431DA1B0
void sub_00000001431DA1B0(Object_1431DA1B0* pArg1)
{
    pArg1->p00 = g_000000014813D180;
    if (pArg1->p228)
    {
        sub_00000001431DD360(g_000000014B021B60, sub_00000001431DA240(pArg1));
        pArg1->p228 = nullptr;
    }
    sub_00000001414C4120(&pArg1->n218);
    sub_00000001414C4120(&pArg1->n208);
    sub_00000001431701B0(pArg1);
}
