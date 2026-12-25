// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_1430C53D0;
struct Object_1430C53D0
{
    void sub_00000001430C53D0();
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    void* m_allocatedVRAM;                  // 0x28
    char _unk0x30[0x50];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xE9F];
    unsigned char nF20;                     // 0xF20
    char _unk0xF21[0x3A7];
    unsigned char n12C8;                    // 0x12C8
    char _unk0x12C9[0x3A7];
    unsigned char n1670;                    // 0x1670
    char _unk0x1671[0x3A7];
    unsigned char n1A18;                    // 0x1A18
    char _unk0x1A19[0x3A7];
    unsigned char n1DC0;                    // 0x1DC0
    char _unk0x1DC1[0x3A7];
    unsigned char n2168;                    // 0x2168
    char _unk0x2169[0x3A7];
    unsigned char n2510;                    // 0x2510
    char _unk0x2511[0xF];
    unsigned char n2520;                    // 0x2520
    char _unk0x2521[0x2F];
    unsigned char n2550;                    // 0x2550
    char _unk0x2551[0xF];
    unsigned char n2560;                    // 0x2560
    char _unk0x2561[0xF];
    unsigned char n2570;                    // 0x2570
    char _unk0x2571[0xF];
    unsigned char n2580;                    // 0x2580
    char _unk0x2581[0xF];
    unsigned char n2590;                    // 0x2590
    char _unk0x2591[0xF];
    unsigned char n25A0;                    // 0x25A0
    char _unk0x25A1[0xF];
    unsigned char n25B0;                    // 0x25B0
    char _unk0x25B1[0xF];
    unsigned char n25C0;                    // 0x25C0
    char _unk0x25C1[0xF];
    unsigned char n25D0;                    // 0x25D0
    char _unk0x25D1[0x7];
    unsigned char n25D8;                    // 0x25D8
    char _unk0x25D9[0x17];
    unsigned char n25F0;                    // 0x25F0
    char _unk0x25F1[0x7];
    unsigned char n25F8;                    // 0x25F8
    char _unk0x25F9[0x7];
    unsigned char n2600;                    // 0x2600
    char _unk0x2601[0x7];
    unsigned char n2608;                    // 0x2608
    char _unk0x2609[0x7];
    unsigned char n2610;                    // 0x2610
    char _unk0x2611[0x7];
    unsigned char n2618;                    // 0x2618
    char _unk0x2619[0x7];
    unsigned char n2620;                    // 0x2620
    char _unk0x2621[0x7];
    unsigned char n2628;                    // 0x2628
    char _unk0x2629[0xF];
    unsigned char n2638;                    // 0x2638
    char _unk0x2639[0xF];
    unsigned char n2648;                    // 0x2648
    char _unk0x2649[0xF];
    unsigned char n2658;                    // 0x2658
};

extern char g_0000000147CB9420[];   // 0x0000000147CB9420
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142B6E840(void*);   // 0x0000000142B6E840
// iblis: differs a destructor, called for a part of the object
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
// iblis: differs a destructor, called for a part of the object
void sub_0000000142CA0E20(void*);   // 0x0000000142CA0E20
int sub_00000001430BF500(void*);   // 0x00000001430BF500
void sub_00000001430C56E0(void*);   // 0x00000001430C56E0
void sub_00000001430C5760(void*);   // 0x00000001430C5760
void sub_00000001430CFBC0(void*);   // 0x00000001430CFBC0

// 0x00000001430C53D0
void Object_1430C53D0::sub_00000001430C53D0()
{
    this->p00 = g_0000000147CB9420;
    sub_00000001430C5760(this);
    sub_00000001430C56E0(this);
#line 299 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\assao.cpp"
    D2_ASSERT(m_allocatedVRAM == 0);
    sub_0000000142B6E840(&this->n2658);
    sub_0000000142B6E9B0(&this->n2648);
    sub_00000001430BF500(&this->n2638);
    sub_0000000142B6E870(&this->n2628);
    sub_0000000142B6E870(&this->n2620);
    sub_0000000142B6E870(&this->n2618);
    sub_0000000142B6E870(&this->n2610);
    sub_0000000142B6E870(&this->n2608);
    sub_0000000142B6E870(&this->n2600);
    sub_0000000142B6E870(&this->n25F8);
    sub_0000000142B6E870(&this->n25F0);
    VectorDestructorIterator(&this->n25D8, 8, 3, (void(*)(void*))sub_0000000142B6E870);
    sub_0000000142B6E870(&this->n25D0);
    sub_0000000142B6E9B0(&this->n25C0);
    sub_0000000142B6E9B0(&this->n25B0);
    sub_0000000142B6E9B0(&this->n25A0);
    sub_0000000142B6E9B0(&this->n2590);
    sub_0000000142B6E9B0(&this->n2580);
    sub_0000000142B6E9B0(&this->n2570);
    sub_0000000142B6E9B0(&this->n2560);
    sub_0000000142B6E9B0(&this->n2550);
    VectorDestructorIterator(&this->n2520, 16, 3, (void(*)(void*))sub_0000000142B6E9B0);
    sub_0000000142B6E9B0(&this->n2510);
    sub_0000000142CA0E20(&this->n2168);
    sub_0000000142CA0E20(&this->n1DC0);
    sub_0000000142CA0E20(&this->n1A18);
    sub_0000000142CA0E20(&this->n1670);
    sub_0000000142CA0E20(&this->n12C8);
    sub_0000000142CA0E20(&this->nF20);
    VectorDestructorIterator(&this->n80, 936, 4, (void(*)(void*))sub_0000000142CA0E20);
    sub_00000001430CFBC0(this);
}
