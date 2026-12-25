// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14103DCB0;
struct Object_14103DCB0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x47];
    unsigned char n48;                      // 0x48
    char _unk0x49[0x47];
    unsigned char n90;                      // 0x90
    char _unk0x91[0x2F];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0xF];
    unsigned char nD0;                      // 0xD0
};

void sub_000000014103DB50(void*);   // 0x000000014103DB50
void sub_000000014103DB90(void*);   // 0x000000014103DB90
void sub_000000014103DBD0(void*);   // 0x000000014103DBD0
void sub_000000014103DC50(void*);   // 0x000000014103DC50
void sub_0000000143EC7200(void*);   // 0x0000000143EC7200
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014103DCB0
void sub_000000014103DCB0(Object_14103DCB0* pArg1)
{
    sub_000000014103DB50(&pArg1->nD0);
    sub_000000014103DB90(&pArg1->nC0);
    sub_000000014103DC50(&pArg1->n90);
    sub_000000014103DBD0(&pArg1->n48);
    sub_0000000143EC7200(&pArg1->n00);
}
