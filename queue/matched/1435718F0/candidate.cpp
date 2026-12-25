// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435718F0;
struct Object_1435718F0
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x17];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x17];
    unsigned char nF8;                  // 0xF8
};

bool sub_000000014355C920(void*, void*);   // 0x000000014355C920

// 0x00000001435718F0
bool sub_00000001435718F0(Object_1435718F0* pArg1)
{
    if (sub_000000014355C920(&pArg1->nE0, (void*)"") || sub_000000014355C920(&pArg1->nF8, (void*)"") || sub_000000014355C920(&pArg1->nC8, (void*)""))
    {
        return false;
    }
    return true;
}
