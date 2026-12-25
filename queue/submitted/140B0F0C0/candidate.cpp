// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B0F0C0;
struct Object_140B0F920;
struct Object_140B0F0C0
{
    char _unk0x00[0xF0];
};

bool sub_0000000140B0E890(void*, void*);   // 0x0000000140B0E890
void* sub_0000000140B0F8F0(void*);   // 0x0000000140B0F8F0
void* sub_0000000140B0F920(Object_140B0F920**);   // 0x0000000140B0F920

// 0x0000000140B0F0C0
void* sub_0000000140B0F0C0(void* pArg1, void* pArg2, Object_140B0F0C0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B0E890(&pArg1, &pArg2); ++pArg3, sub_0000000140B0F920((Object_140B0F920**)(&pArg1)))
    {
        *pArg3 = *(Object_140B0F0C0*)sub_0000000140B0F8F0(&pArg1);
    }
    return pArg3;
}
