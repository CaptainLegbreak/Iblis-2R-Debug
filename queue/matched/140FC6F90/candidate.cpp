// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC6F90;
struct Object_140FC6F90
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x10017];
    unsigned char n10020;                   // 0x10020
    char _unk0x10021[0x1001F];
    unsigned char n20040;                   // 0x20040
    char _unk0x20041[0x1F];
    unsigned char n20060;                   // 0x20060
    char _unk0x20061[0x2033F];
    unsigned char n403A0;                   // 0x403A0
    char _unk0x403A1[0x1F];
    unsigned char n403C0;                   // 0x403C0
};

extern char g_0000000145D9FE20[];   // 0x0000000145D9FE20
void sub_0000000140FC3E40(void*);   // 0x0000000140FC3E40
void sub_0000000140FC46B0(void*);   // 0x0000000140FC46B0
void sub_0000000140FE8FB0(void*);   // 0x0000000140FE8FB0
void sub_0000000140FE9220(void*);   // 0x0000000140FE9220
void sub_0000000140FE9240(void*);   // 0x0000000140FE9240
void sub_0000000140FE9280(void*);   // 0x0000000140FE9280

// 0x0000000140FC6F90
void sub_0000000140FC6F90(void* pArg1)
{
    ((Object_140FC6F90*)pArg1)->p00 = g_0000000145D9FE20;
    sub_0000000140FE9220(&((Object_140FC6F90*)pArg1)->n403C0);
    sub_0000000140FE9240(&((Object_140FC6F90*)pArg1)->n403A0);
    sub_0000000140FC46B0(&((Object_140FC6F90*)pArg1)->n20060);
    sub_0000000140FE9280(&((Object_140FC6F90*)pArg1)->n20040);
    sub_0000000140FE8FB0(&((Object_140FC6F90*)pArg1)->n10020);
    sub_0000000140FE8FB0(&((Object_140FC6F90*)pArg1)->n08);
    sub_0000000140FC3E40(pArg1);
}
