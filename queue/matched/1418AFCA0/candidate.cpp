// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1418AFCA0;
struct sub_00000001418A5520_Holder;
struct Object_1418AFCA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x17];
};

void sub_000000014182E760(void*);   // 0x000000014182E760
void sub_00000001418A5520(sub_00000001418A5520_Holder*);   // 0x00000001418A5520
void sub_00000001418B1E60(void*);   // 0x00000001418B1E60

// 0x00000001418AFCA0
void sub_00000001418AFCA0(Object_1418AFCA0* pArg1)
{
    sub_000000014182E760(&pArg1->n00);
    sub_00000001418B1E60(&pArg1->n10);
    sub_00000001418A5520((sub_00000001418A5520_Holder*)(&(&pArg1[2] + 1)->n08));
    sub_00000001418A5520((sub_00000001418A5520_Holder*)(&(&pArg1[1] + 1)->n08));
    sub_00000001418A5520((sub_00000001418A5520_Holder*)(&(&pArg1[0] + 1)->n08));
    sub_00000001418A5520((sub_00000001418A5520_Holder*)(&(&pArg1[3] + 1)->n08));
}
