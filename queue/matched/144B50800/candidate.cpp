// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B50800;
struct Object_144B50800
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x17];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x17];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

extern char g_00000001490D8820[];   // 0x00000001490D8820
void* sub_0000000144B51A50(void*);   // 0x0000000144B51A50
void sub_0000000144B82A30(void*);   // 0x0000000144B82A30
void sub_0000000144B82A50(void*);   // 0x0000000144B82A50
void sub_00000001456D60F0(void*);   // 0x00000001456D60F0
// iblis: differs a destructor, called for a part of the object
void sub_00000001456DAEA0(void*);   // 0x00000001456DAEA0
// iblis: differs a destructor, called for a part of the object

// 0x0000000144B50800
void sub_0000000144B50800(Object_144B50800* pArg1)
{
    pArg1->p00 = g_00000001490D8820;
    sub_0000000144B51A50(pArg1);
    sub_0000000144B82A50(&pArg1->n58);
    sub_0000000144B82A30(&pArg1->n38);
    sub_0000000144B82A30(&pArg1->n20);
    sub_00000001456DAEA0(&pArg1->n08);
    sub_00000001456D60F0(pArg1);
}
