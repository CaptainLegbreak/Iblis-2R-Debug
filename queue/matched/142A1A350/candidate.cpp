// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1A350;
struct Object_142A1A350
{
    char _unk0x00[0x248];
    unsigned char n248;                     // 0x248
};

void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
int sub_0000000141A0DDE0(void*);   // 0x0000000141A0DDE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000142A19220(void*);   // 0x0000000142A19220
int sub_0000000142A28240(void*);   // 0x0000000142A28240
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A1A350
void sub_0000000142A1A350(Object_142A1A350* pArg1)
{
    sub_0000000142A28240(pArg1);
    sub_000000014107AFC0(&pArg1->n248);
    if (sub_0000000141A0DDE0(pArg1) == 3)
        sub_0000000142A19220(pArg1);
    sub_0000000140421040(&pArg1->n248);
    sub_0000000141A0DF10(pArg1);
}
