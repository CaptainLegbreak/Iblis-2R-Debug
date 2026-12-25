// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457D8EA0;
struct Object_1457D8EA0_1;
struct Object_1457D8EA0_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};
struct Object_1457D8EA0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    int n38;                                // 0x38
    char _unk0x3C[0x4];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x2F];
    unsigned char n70;                      // 0x70
};

void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
void sub_00000001415C29B0(void*, void*);   // 0x00000001415C29B0
void sub_0000000143C7C980(void*, void*);   // 0x0000000143C7C980
void* sub_00000001457D8E40(void*, void*);   // 0x00000001457D8E40

// 0x00000001457D8EA0
void* sub_00000001457D8EA0(Object_1457D8EA0* pArg1, Object_1457D8EA0_1* pArg2)
{
    String_000000014005D040(&pArg1->n00, &pArg2->n00);
    sub_00000001457D8E40(&pArg1->n28, &pArg2->n28);
    pArg1->n38 = pArg2->n38;
    sub_0000000143C7C980(&pArg1->n40, &pArg2->n40);
    sub_00000001415C29B0(&pArg1->n70, &pArg2->n70);
    return pArg1;
}
