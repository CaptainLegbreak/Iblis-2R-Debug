// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448C12A0;
namespace bgs { namespace protocol { namespace account { namespace v1 { struct GameAccountHandle; } } } }
struct Object_1448C12A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x17];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x27];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x4F];
    unsigned char nE0;                      // 0xE0
    char _unk0xE1[0x4F];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x4F];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x4F];
    unsigned char n1D0;                     // 0x1D0
    char _unk0x1D1[0x4F];
    unsigned char n220;                     // 0x220
    char _unk0x221[0x4F];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x4F];
    unsigned char n2C0;                     // 0x2C0
    char _unk0x2C1[0x4F];
    unsigned char n310;                     // 0x310
    char _unk0x311[0x4F];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x4F];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x4F];
    unsigned char n400;                     // 0x400
    char _unk0x401[0x4F];
    unsigned char n450;                     // 0x450
    char _unk0x451[0x4F];
    unsigned char n4A0;                     // 0x4A0
    char _unk0x4A1[0x4F];
    unsigned char n4F0;                     // 0x4F0
    char _unk0x4F1[0x4F];
    unsigned char n540;                     // 0x540
    char _unk0x541[0x4F];
    unsigned char n590;                     // 0x590
    char _unk0x591[0x1F];
    unsigned char n5B0;                     // 0x5B0
    char _unk0x5B1[0x27];
    unsigned char n5D8;                     // 0x5D8
    char _unk0x5D9[0x17];
    unsigned char n5F0;                     // 0x5F0
};
namespace bgs { namespace protocol { namespace account { namespace v1 { 
struct GameAccountHandle
{
    GameAccountHandle();   // 0x0000000144B4C5B0
};
}}}}

extern char g_0000000148FFBD08[];   // 0x0000000148FFBD08
void* sub_0000000141549ED0(void*);   // 0x0000000141549ED0
void* sub_000000014480B760(void*);   // 0x000000014480B760
void* sub_00000001448FFE80(void*);   // 0x00000001448FFE80
void* sub_00000001448FFEB0(void*);   // 0x00000001448FFEB0
void* sub_00000001448FFEE0(void*);   // 0x00000001448FFEE0
void* sub_00000001448FFF10(void*);   // 0x00000001448FFF10
void* sub_00000001448FFF40(void*);   // 0x00000001448FFF40
void* sub_00000001448FFF70(void*);   // 0x00000001448FFF70
void* sub_00000001448FFFA0(void*);   // 0x00000001448FFFA0
void* sub_00000001448FFFD0(void*);   // 0x00000001448FFFD0
void* sub_0000000144900000(void*);   // 0x0000000144900000
void* sub_0000000144900030(void*);   // 0x0000000144900030
void* sub_0000000144900060(void*);   // 0x0000000144900060
void* sub_0000000144900090(void*);   // 0x0000000144900090
void* sub_00000001449000C0(void*);   // 0x00000001449000C0
void* sub_00000001449000F0(void*);   // 0x00000001449000F0
void* sub_0000000144900120(void*);   // 0x0000000144900120
void* sub_0000000144906440(void*);   // 0x0000000144906440
void* sub_0000000144906490(void*);   // 0x0000000144906490
void* sub_0000000144A12F90(void*, void*);   // 0x0000000144A12F90

// 0x00000001448C12A0
void* sub_00000001448C12A0(Object_1448C12A0* pArg1, void* pArg2)
{
    sub_0000000144A12F90(pArg1, pArg2);
    pArg1->p00 = g_0000000148FFBD08;
    sub_000000014480B760(&pArg1->n28);
    ((bgs::protocol::account::v1::GameAccountHandle*)(&pArg1->n40))->bgs::protocol::account::v1::GameAccountHandle::GameAccountHandle();
    sub_0000000141549ED0(&pArg1->n68);
    sub_00000001448FFE80(&pArg1->n90);
    sub_00000001449000C0(&pArg1->nE0);
    sub_00000001449000F0(&pArg1->n130);
    sub_0000000144900120(&pArg1->n180);
    sub_00000001448FFF70(&pArg1->n1D0);
    sub_00000001448FFFD0(&pArg1->n220);
    sub_00000001448FFFA0(&pArg1->n270);
    sub_00000001448FFEB0(&pArg1->n2C0);
    sub_0000000144900090(&pArg1->n310);
    sub_0000000144900000(&pArg1->n360);
    sub_00000001448FFEE0(&pArg1->n3B0);
    sub_0000000144900060(&pArg1->n400);
    sub_00000001448FFF10(&pArg1->n450);
    sub_00000001448FFF40(&pArg1->n4A0);
    sub_0000000144900030(&pArg1->n4F0);
    sub_0000000144900030(&pArg1->n540);
    sub_0000000144906440(&pArg1->n590);
    sub_0000000141549ED0(&pArg1->n5B0);
    sub_0000000144906490(&pArg1->n5D8);
    sub_0000000141549ED0(&pArg1->n5F0);
    return pArg1;
}
