// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143479180;
struct Object_143479180
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50

// 0x0000000143479180
int sub_0000000143479180(Object_143479180* pArg1)
{
    return !pArg1->p58 ? 0 : sub_00000001433FEE50(pArg1->p58);
}
