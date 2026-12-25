// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC46B0;
struct Object_140FC46B0_1;
struct Object_140FE92E0;
struct Object_140FC46B0_1
{
    char _unk0x00[0x1E0];
};
struct Object_140FC46B0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    char _unk0x10[0x30];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x297];
    unsigned char n2F8;                     // 0x2F8
    char _unk0x2F9[0x10017];
    unsigned char n10310;                   // 0x10310
};

extern char g_0000000145D9FD20[];   // 0x0000000145D9FD20
extern char g_0000000145D9FD90[];   // 0x0000000145D9FD90
void sub_0000000140FC3E60(void*);   // 0x0000000140FC3E60
void sub_0000000140FC4430(void*);   // 0x0000000140FC4430
void* sub_0000000140FE8560(void*);   // 0x0000000140FE8560
void sub_0000000140FE8940(void*);   // 0x0000000140FE8940
void sub_0000000140FE8FB0(void*);   // 0x0000000140FE8FB0
void sub_0000000140FE9260(void*);   // 0x0000000140FE9260
void sub_0000000140FE92E0(Object_140FE92E0*);   // 0x0000000140FE92E0
void sub_0000000143C64590(void*, unsigned char);   // 0x0000000143C64590

// 0x0000000140FC46B0
void sub_0000000140FC46B0(void* pArg1)
{
    ((Object_140FC46B0*)pArg1)->p00 = g_0000000145D9FD20;
    ((Object_140FC46B0*)pArg1)->p08 = g_0000000145D9FD90;
    Object_140FC46B0_1 tLocal1;
    sub_0000000140FE8560(&tLocal1);
    sub_0000000143C64590(&tLocal1, 1);
    sub_0000000140FE92E0((Object_140FE92E0*)(&tLocal1));
    sub_0000000140FE8FB0(&((Object_140FC46B0*)pArg1)->n10310);
    sub_0000000140FE8FB0(&((Object_140FC46B0*)pArg1)->n2F8);
    sub_0000000140FE8940(&((Object_140FC46B0*)pArg1)->n60);
    sub_0000000140FE9260(&((Object_140FC46B0*)pArg1)->n40);
    sub_0000000140FC4430(&((Object_140FC46B0*)pArg1)->p08);
    sub_0000000140FC3E60(pArg1);
}
