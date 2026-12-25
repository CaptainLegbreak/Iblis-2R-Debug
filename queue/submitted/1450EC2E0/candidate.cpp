// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1450EC2E0;
struct Object_1450EC2E0
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
    char _unk0x179[0x27];
    unsigned char n1A0;                     // 0x1A0
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000145057720(void*, void*);   // 0x0000000145057720
void* sub_0000000145089D30(void*, void*);   // 0x0000000145089D30

// 0x00000001450EC2E0
void sub_00000001450EC2E0(Object_1450EC2E0** pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, &(*pArg1)->n1A0);
    if (nArg4)
        Erase(&tLocal1, &(*pArg1)->n178);
    if (nArg3)
        sub_0000000145057720(pArg2, &tLocal1);
    else
        sub_0000000145089D30(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
}
