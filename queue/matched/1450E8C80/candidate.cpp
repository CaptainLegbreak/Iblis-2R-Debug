// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450E8C80;
struct Object_1450E8C80
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x1];
    unsigned char n17A;                     // 0x17A
};

void* sub_0000000145089BE0(void*, void*);   // 0x0000000145089BE0
// iblis: differs its result is used here
void* sub_00000001450970C0(void*, void*);   // 0x00000001450970C0
// iblis: differs its result is used here
unsigned short sub_00000001450D79E0(void*);   // 0x00000001450D79E0

// 0x00000001450E8C80
void* sub_00000001450E8C80(Object_1450E8C80** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    unsigned short nLocal1 = sub_00000001450D79E0(&(*pArg1)->n17A);
    if (nArg4)
        nLocal1 = sub_00000001450D79E0(&(*pArg1)->n178);
    if (nArg3)
        return sub_00000001450970C0(pArg2, &nLocal1);
    return sub_0000000145089BE0(pArg2, &nLocal1);
}
