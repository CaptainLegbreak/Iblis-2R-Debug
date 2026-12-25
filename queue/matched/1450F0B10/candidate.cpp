// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450F0B10;
struct Object_1450F0B10
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x7];
    unsigned char n180;                     // 0x180
};

void* sub_0000000145089CA0(void*, void*);   // 0x0000000145089CA0
// iblis: differs its result is used here
void* sub_0000000145097180(void*, void*);   // 0x0000000145097180
// iblis: differs this caller does not show the class behind the pointer
double sub_00000001450D7A40(void*);   // 0x00000001450D7A40

// 0x00000001450F0B10
void* sub_00000001450F0B10(Object_1450F0B10** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    double dLocal1 = sub_00000001450D7A40(&(*pArg1)->n180);
    if (nArg4)
        dLocal1 = sub_00000001450D7A40(&(*pArg1)->n178);
    if (nArg3)
        return sub_0000000145097180(pArg2, &dLocal1);
    return sub_0000000145089CA0(pArg2, &dLocal1);
}
