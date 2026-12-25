// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14365C6D0;
struct Object_14365C6D0
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x7];
    unsigned char n40;                  // 0x40
};

void sub_0000000142A21CD0(void*);   // 0x0000000142A21CD0
void sub_0000000142A3C150(void*);   // 0x0000000142A3C150
void sub_0000000143660E30(void*);   // 0x0000000143660E30
void sub_0000000143790650(void*);   // 0x0000000143790650

// 0x000000014365C6D0
void sub_000000014365C6D0(Object_14365C6D0* pArg1)
{
    sub_0000000142A3C150(&pArg1->n40);
    sub_0000000143660E30(&pArg1->n38);
    sub_0000000143790650(&pArg1->n30);
    sub_0000000142A21CD0(pArg1);
}
