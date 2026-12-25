// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EBFAD0;
struct Object_142EBFAD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1037];
    unsigned char n1038;                    // 0x1038
    char _unk0x1039[0x37];
    unsigned char n1070;                    // 0x1070
};

void sub_0000000142EBFFC0(void*);   // 0x0000000142EBFFC0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143285C20(void*);   // 0x0000000143285C20
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014378F680(void*);   // 0x000000014378F680

// 0x0000000142EBFAD0
void sub_0000000142EBFAD0(Object_142EBFAD0* pArg1)
{
    sub_0000000142EBFFC0(pArg1);
    sub_0000000143285C20(&pArg1->n1070);
    sub_000000014378F680(&pArg1->n00);
    sub_000000014378F680(&pArg1->n1038);
}
