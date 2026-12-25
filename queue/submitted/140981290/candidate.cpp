// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140981290;
struct Object_14098C660;
struct Object_140981290
{
    char _unk0x00[0x48];
};

bool sub_0000000140976340(void*, void*);   // 0x0000000140976340
void* sub_000000014098C100(void*);   // 0x000000014098C100
void* sub_000000014098C660(Object_14098C660**);   // 0x000000014098C660

// 0x0000000140981290
void* sub_0000000140981290(void* pArg1, void* pArg2, Object_140981290* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976340(&pArg1, &pArg2); ++pArg3, sub_000000014098C660((Object_14098C660**)(&pArg1)))
    {
        *pArg3 = *(Object_140981290*)sub_000000014098C100(&pArg1);
    }
    return pArg3;
}
