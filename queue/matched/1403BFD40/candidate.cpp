// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403BFD40;
struct Object_1403BFD40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x27];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x1F];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x5F];
    unsigned char nF0;                      // 0xF0
};

void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void sub_00000001403B62D0(void*);   // 0x00000001403B62D0
void sub_00000001403BFC70(void*);   // 0x00000001403BFC70
void sub_00000001403BFD20(void*);   // 0x00000001403BFD20
float sub_00000001403BFE10(void*);   // 0x00000001403BFE10

// 0x00000001403BFD40
void sub_00000001403BFD40(Object_1403BFD40* pArg1)
{
    sub_00000001403BFE10(&pArg1->nF0);
    sub_00000001403BFC70(&pArg1->n90);
    sub_00000001403B62D0(&pArg1->n70);
    sub_0000000140335530(&pArg1->n48);
    sub_0000000140335530(&pArg1->n28);
    sub_00000001403BFD20(&pArg1->n08);
}
