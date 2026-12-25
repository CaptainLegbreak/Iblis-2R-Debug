// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14106F770;
struct Object_141117570;
struct Object_141117570
{
    char _unk0x00[0xB8];
    unsigned char nB8;                  // 0xB8
};

bool sub_000000014106F770(Object_14106F770*);   // 0x000000014106F770
void* sub_000000014110FC10(void*);   // 0x000000014110FC10

// 0x0000000141117570
bool sub_0000000141117570(void* pArg1, Object_141117570* pArg2)
{
    return sub_000000014106F770((Object_14106F770*)sub_000000014110FC10(&pArg2->nB8));
}
