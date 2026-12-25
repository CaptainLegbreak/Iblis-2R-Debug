// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CA3D0;
struct Object_14580E770;
struct Object_1457CA3D0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xF];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    unsigned char n50;                      // 0x50
    char _unk0x51[0xF];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0xF];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0xF];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0xF];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xF];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xF];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0xF];
    unsigned char nF0;                      // 0xF0
    char _unk0xF1[0xF];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x17];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                     // 0x130
};

extern char g_00000001494A7FF8[];   // 0x00000001494A7FF8
void sub_000000014154A0E0(void*);   // 0x000000014154A0E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000145157980(void*);   // 0x0000000145157980
int sub_000000014577F3A0();   // 0x000000014577F3A0
void sub_0000000145785BD0(void*);   // 0x0000000145785BD0
void sub_0000000145785C50(void*);   // 0x0000000145785C50
void sub_0000000145785D10(void*);   // 0x0000000145785D10
void sub_0000000145785D50(void*);   // 0x0000000145785D50
void sub_0000000145785D90(void*);   // 0x0000000145785D90
void sub_0000000145785DD0(void*);   // 0x0000000145785DD0
void sub_0000000145785E10(void*);   // 0x0000000145785E10
void sub_0000000145785F10(void*);   // 0x0000000145785F10
void sub_0000000145785F50(void*);   // 0x0000000145785F50
void sub_0000000145785FD0(void*);   // 0x0000000145785FD0
void sub_0000000145786010(void*);   // 0x0000000145786010
void sub_0000000145786390(void*);   // 0x0000000145786390
bool sub_00000001457AB2E0(void*);   // 0x00000001457AB2E0
void sub_00000001457CBDC0(void*);   // 0x00000001457CBDC0
void sub_00000001457CFBC0(void*);   // 0x00000001457CFBC0
void sub_00000001457CFC30(void*);   // 0x00000001457CFC30
void sub_00000001457CFC70(void*);   // 0x00000001457CFC70
bool sub_00000001457D00D0(void*);   // 0x00000001457D00D0
void* sub_00000001457D0210(void*);   // 0x00000001457D0210
void* sub_00000001457D0230(void*);   // 0x00000001457D0230
bool sub_000000014580E770(Object_14580E770*);   // 0x000000014580E770

// 0x00000001457CA3D0
void sub_00000001457CA3D0(Object_1457CA3D0* pArg1)
{
    pArg1->p00 = g_00000001494A7FF8;
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 122, (char const*)"destructor : begin");
    if (!sub_00000001457AB2E0(sub_00000001457D0210(&pArg1->nD0)))
    {
        if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 3)
            LogWrite((char const*)"Telemetry", 3, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 126, (char const*)"destructor before shutdown!");
        sub_00000001457CBDC0(pArg1);
    }
    if (sub_00000001457D00D0(&pArg1->n130))
        sub_000000014580E770((Object_14580E770*)sub_00000001457D0230(&pArg1->n130));
    if (sub_000000014577F3A0() && sub_000000014577F3A0() <= 1)
        LogWrite((char const*)"Telemetry", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\telemetry-sdk-cpp\\1bb8fe7\\src\\service_impl.cpp", 136, (char const*)"destructor : end");
    sub_00000001457CFC30(&pArg1->n130);
    sub_0000000145786390(&pArg1->n118);
    sub_0000000145786390(&pArg1->n100);
    sub_0000000145786010(&pArg1->nF0);
    sub_0000000145785D90(&pArg1->nE0);
    sub_0000000145785FD0(&pArg1->nD0);
    sub_0000000145785F50(&pArg1->nC0);
    sub_0000000145157980(&pArg1->nB0);
    sub_0000000145785E10(&pArg1->nA0);
    sub_0000000145785DD0(&pArg1->n90);
    sub_0000000145785D50(&pArg1->n80);
    sub_0000000145785D10(&pArg1->n70);
    sub_0000000145785F10(&pArg1->n60);
    sub_0000000145785C50(&pArg1->n50);
    sub_000000014154A0E0(&pArg1->n28);
    sub_0000000145785BD0(&pArg1->n18);
    sub_00000001457CFBC0(&pArg1->n08);
    sub_00000001457CFC70(pArg1);
}
