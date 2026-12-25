// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1450EE120;
struct Object_1450EE120
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x3];
    unsigned char n17C;                     // 0x17C
};

void* sub_0000000145089C70(void*, void*);   // 0x0000000145089C70
// iblis: differs its result is used here
void* sub_0000000145097150(void*, void*);   // 0x0000000145097150
// iblis: differs this caller does not show the class behind the pointer
float sub_00000001450D7A10(void*);   // 0x00000001450D7A10

// 0x00000001450EE120
void* sub_00000001450EE120(Object_1450EE120** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    float fLocal1 = sub_00000001450D7A10(&(*pArg1)->n17C);
    if (nArg4)
        fLocal1 = sub_00000001450D7A10(&(*pArg1)->n178);
    if (nArg3)
        return sub_0000000145097150(pArg2, &fLocal1);
    return sub_0000000145089C70(pArg2, &fLocal1);
}
