// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14098C3F0;
struct Object_140980B40;
struct Object_140980B40_1;
struct Object_140980B40
{
    char _unk0x00[0xC];
    unsigned char n0C;                  // 0x0C
};
struct Object_140980B40_1
{
    int _unk0x00[3];
};

bool sub_0000000140975E60(void*, void*);   // 0x0000000140975E60
void* sub_000000014098BF60(void*);   // 0x000000014098BF60
void* sub_000000014098C3F0(Object_14098C3F0**);   // 0x000000014098C3F0

// 0x0000000140980B40
void* sub_0000000140980B40(void* pArg1, void* pArg2, Object_140980B40* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140975E60(&pArg1, &pArg2); pArg3 = (Object_140980B40*)(&pArg3->n0C), sub_000000014098C3F0((Object_14098C3F0**)(&pArg1)))
    {
        *(Object_140980B40_1*)pArg3 = *(Object_140980B40_1*)sub_000000014098BF60(&pArg1);
    }
    return pArg3;
}
