// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432ED4F0;
struct Resources_1409C8530;
struct Object_1432ED4F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x297];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x1E7];
    unsigned char n4B8;                     // 0x4B8
    char _unk0x4B9[0x2F];
    unsigned char n4E8;                     // 0x4E8
    char _unk0x4E9[0x3F];
    unsigned char n528;                     // 0x528
};

extern char g_00000001481A1B88[];   // 0x00000001481A1B88
void sub_00000001403458A0(void*);   // 0x00000001403458A0
void sub_0000000143280280(void*);   // 0x0000000143280280
void sub_00000001432EB1A0(Resources_1409C8530*);   // 0x00000001432EB1A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001432EDAF0(void*);   // 0x00000001432EDAF0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143322740(void*);   // 0x0000000143322740
void sub_0000000143322960(void*);   // 0x0000000143322960
void sub_0000000143323050(void*);   // 0x0000000143323050
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001432ED4F0
void sub_00000001432ED4F0(Object_1432ED4F0* pArg1)
{
    pArg1->p00 = g_00000001481A1B88;
    sub_00000001432EDAF0(pArg1);
    sub_0000000143322740(&pArg1->n528);
    sub_00000001403458A0(&pArg1->n4E8);
    sub_0000000143322960(&pArg1->n4B8);
    sub_0000000143323050(&pArg1->n2D0);
    sub_00000001432EB1A0((Resources_1409C8530*)(&pArg1->n38));
    sub_0000000143280280(pArg1);
}
