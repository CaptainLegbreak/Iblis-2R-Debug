// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419FE180;
struct Object_1419FE180_1;
struct Object_1419FE180_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
#pragma pack(push, 1)
struct Object_1419FE180
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)

void* sub_0000000140352180(void*);   // 0x0000000140352180
bool sub_00000001419FE080(void*, void*);   // 0x00000001419FE080
void* sub_00000001419FE1F0(void*);   // 0x00000001419FE1F0

// 0x00000001419FE180
bool sub_00000001419FE180(Object_1419FE180_1* pArg1, void* pArg2)
{
    Object_1419FE180 tLocal1;
    tLocal1 = *(Object_1419FE180*)sub_00000001419FE1F0(&pArg1->n08);
    return sub_00000001419FE080(&tLocal1, *(void**)sub_0000000140352180(pArg2));
}
