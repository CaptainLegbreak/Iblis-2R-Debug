// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144A159B0_2;
struct Object_144A15950;
struct Object_144A15950
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
};

void* sub_0000000144931680(void*);   // 0x0000000144931680
void* sub_0000000144A159B0(Object_144A159B0_2*, void*, void*);   // 0x0000000144A159B0

// 0x0000000144A15950
bool sub_0000000144A15950(Object_144A15950* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000144A159B0((Object_144A159B0_2*)pArg1, pArg2, pArg3) == sub_0000000144931680(&pArg1->nF8))
    {
        return false;
    }
    return true;
}
