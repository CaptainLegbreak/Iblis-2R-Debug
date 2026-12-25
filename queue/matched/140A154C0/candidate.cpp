// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A154C0;
struct Object_140A154C0
{
    char _unk0x00[0x38];
};

bool sub_0000000140A10820(void*, void*);   // 0x0000000140A10820
void* sub_0000000140A1C360(void*);   // 0x0000000140A1C360
void* sub_0000000140A1C6C0(void*);   // 0x0000000140A1C6C0

// 0x0000000140A154C0
void* sub_0000000140A154C0(void* pArg1, void* pArg2, Object_140A154C0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140A10820(&pArg1, &pArg2); ++pArg3, sub_0000000140A1C6C0(&pArg1))
    {
        *pArg3 = *(Object_140A154C0*)sub_0000000140A1C360(&pArg1);
    }
    return pArg3;
}
