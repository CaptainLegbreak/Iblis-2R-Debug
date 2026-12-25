// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450E88C0;
struct Object_1450E88C0_1;
struct Object_1450E88C0_1
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x2F];
    unsigned char n1A8;                     // 0x1A8
};
struct Object_1450E88C0
{
    char _unk0x00[0x30];
};

void sub_0000000145057780(void*, void*);   // 0x0000000145057780
void sub_0000000145089D60(void*, void*);   // 0x0000000145089D60
void* sub_00000001450C8FF0(void*, void*);   // 0x00000001450C8FF0
void sub_00000001450CE830(void*);   // 0x00000001450CE830
void sub_00000001450D6FB0(void*, void*);   // 0x00000001450D6FB0

// 0x00000001450E88C0
void sub_00000001450E88C0(Object_1450E88C0_1** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Object_1450E88C0 tLocal1;
    sub_00000001450C8FF0(&tLocal1, &(*pArg1)->n1A8);
    if (nArg4)
        sub_00000001450D6FB0(&tLocal1, &(*pArg1)->n178);
    if (nArg3)
        sub_0000000145057780(pArg2, &tLocal1);
    else
        sub_0000000145089D60(pArg2, &tLocal1);
    sub_00000001450CE830(&tLocal1);
}
