// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140981050;
struct Object_14098C5A0;
struct Object_140981050
{
    char _unk0x00[0x22];
};

bool sub_00000001409761C0(void*, void*);   // 0x00000001409761C0
void* sub_000000014098C080(void*);   // 0x000000014098C080
void* sub_000000014098C5A0(Object_14098C5A0**);   // 0x000000014098C5A0

// 0x0000000140981050
void* sub_0000000140981050(void* pArg1, void* pArg2, Object_140981050* pArg3, unsigned char nArg4)
{
    for (; sub_00000001409761C0(&pArg1, &pArg2); ++pArg3, sub_000000014098C5A0((Object_14098C5A0**)(&pArg1)))
    {
        *pArg3 = *(Object_140981050*)sub_000000014098C080(&pArg1);
    }
    return pArg3;
}
