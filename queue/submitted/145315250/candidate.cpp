// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145315250;
struct Object_145315250
{
    char _unk0x00[0x128];
    unsigned char n128;                     // 0x128
    char _unk0x129[0xF];
    unsigned char n138;                     // 0x138
};

void sub_0000000145262B90(void*);   // 0x0000000145262B90
void* sub_0000000145318380(void*);   // 0x0000000145318380
void sub_0000000145318E70(void*);   // 0x0000000145318E70

// 0x0000000145315250
void sub_0000000145315250(Object_145315250* pArg1)
{
    sub_0000000145318E70(sub_0000000145318380(&pArg1->n128));
    sub_0000000145262B90(&pArg1->n138);
}
