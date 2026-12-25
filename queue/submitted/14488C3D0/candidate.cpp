// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A1FBE0;
struct Object_14488C3D0;
struct Object_14488C3D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                      // 0x48
    char _unk0x49[0xF];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x27];
    unsigned char n80;                      // 0x80
    char _unk0x81[0xF];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x87];
    unsigned char n118;                     // 0x118
    char _unk0x119[0x17];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x1F];
    unsigned char n150;                     // 0x150
    char _unk0x151[0x1F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0x27];
    unsigned char n198;                     // 0x198
};

extern char g_0000000148FE7EE0[];   // 0x0000000148FE7EE0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void sub_0000000143DB8450(void*);   // 0x0000000143DB8450
void sub_00000001448A9050(void*);   // 0x00000001448A9050
void sub_00000001448A9110(void*);   // 0x00000001448A9110
void sub_00000001448A9170(void*);   // 0x00000001448A9170
void sub_00000001448A91D0(void*);   // 0x00000001448A91D0
void sub_0000000144A12FF0(void*);   // 0x0000000144A12FF0

// 0x000000014488C3D0
void sub_000000014488C3D0(Object_14488C3D0* pArg1)
{
    pArg1->p00 = g_0000000148FE7EE0;
    FreeBuffer(*(Buffer*)(&pArg1->n198));
    FreeBuffer(*(Buffer*)(&pArg1->n170));
    sub_0000000140477370(&pArg1->n150);
    sub_00000001448A91D0(&pArg1->n130);
    sub_0000000140335530(&pArg1->n118);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&pArg1->n90));
    sub_00000001448A9050(&pArg1->n80);
    FreeBuffer(*(Buffer*)(&pArg1->n58));
    sub_0000000143DB8450(&pArg1->n48);
    sub_00000001448A9170(&pArg1->n30);
    sub_00000001448A9110(&pArg1->n28);
    sub_0000000144A12FF0(pArg1);
}
