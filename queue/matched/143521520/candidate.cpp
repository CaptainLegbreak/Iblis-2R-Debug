// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143521520;
struct Object_143521520_1;
struct Object_143521520_2;
struct Object_143521520_2
{
    unsigned char n00;                      // 0x00
};
struct Object_143521520_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143521520
{
    unsigned char n00;                      // 0x00
};

void sub_00000001435226E0(void*, void*, void*, void*);   // 0x00000001435226E0
void* sub_00000001435277E0(void*);   // 0x00000001435277E0
void* sub_00000001435277F0(void*);   // 0x00000001435277F0
void* sub_0000000143528860(void*);   // 0x0000000143528860

// 0x0000000143521520
void sub_0000000143521520(void* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001435226E0(sub_00000001435277E0(pArg1), &((Object_143521520*)sub_00000001435277F0(pArg2))->n00, &((Object_143521520_1*)sub_00000001435277F0(pArg3))->n00, &((Object_143521520_2*)sub_0000000143528860(pArg1))->n00);
}
