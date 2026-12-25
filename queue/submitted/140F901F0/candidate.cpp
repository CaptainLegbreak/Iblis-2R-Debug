// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140F901F0;
struct Object_140F901F0_1;
struct Object_140F901F0_2;
struct Object_140F901F0_3;
struct Object_140F901F0_3
{
    char _unk0x00[0x1A0];
};
struct Object_140F901F0_2
{
    char _unk0x00[0x150];
};
struct Object_140F901F0_1
{
    char _unk0x00[0x90];
};
struct Object_140F901F0
{
    char _unk0x00[0x4];
    unsigned int n04;                       // 0x04
    char _unk0x08[0x8];
};

bool sub_0000000140F94490(void*, void*);   // 0x0000000140F94490
bool sub_0000000140F94540(void*, void*);   // 0x0000000140F94540
bool sub_0000000140F945F0(void*, void*);   // 0x0000000140F945F0

// 0x0000000140F901F0
bool sub_0000000140F901F0(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    if (pArg2 < (void*)8)
        return false;
    Object_140F901F0 tLocal1;
    memcpy(&tLocal1, pArg1, 8);
    if (tLocal1.n04 < 92)
    {
        if (pArg2 < (void*)130)
            return false;
        Object_140F901F0_1 tLocal2;
        memcpy(&tLocal2, pArg1, 130);
        return sub_0000000140F945F0(pArg3, &tLocal2);
    }
    else if (tLocal1.n04 < 104)
    {
        if (pArg2 < (void*)335)
            return false;
        Object_140F901F0_2 tLocal3;
        memcpy(&tLocal3, pArg1, 335);
        return sub_0000000140F94540(pArg4, &tLocal3);
    }
    else
    {
        if (pArg2 < (void*)403)
            return false;
        Object_140F901F0_3 tLocal4;
        memcpy(&tLocal4, pArg1, 403);
        return sub_0000000140F94490(pArg5, &tLocal4);
    }
}
