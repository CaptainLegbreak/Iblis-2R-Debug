// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140980F30;
struct Object_14098C540;
struct Object_140980F30
{
    char _unk0x00[0x1C0];
};

bool sub_0000000140976100(void*, void*);   // 0x0000000140976100
void* sub_000000014098C040(void*);   // 0x000000014098C040
void* sub_000000014098C540(Object_14098C540**);   // 0x000000014098C540

// 0x0000000140980F30
void* sub_0000000140980F30(void* pArg1, void* pArg2, Object_140980F30* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140976100(&pArg1, &pArg2); ++pArg3, sub_000000014098C540((Object_14098C540**)(&pArg1)))
    {
        *pArg3 = *(Object_140980F30*)sub_000000014098C040(&pArg1);
    }
    return pArg3;
}
