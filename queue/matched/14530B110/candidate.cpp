// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
typedef int (*Fn_14530B110)(void*, void*, void*);
struct Object_14530B110;
struct Object_14530B110_1;
struct Object_14530B110_1
{
    char _unk0x00[0x30];
    Fn_14530B110 p30;                       // 0x30
};
struct Object_14530B110
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x37];
    unsigned char n48;                      // 0x48
};

void* sub_000000014516A110(void*);   // 0x000000014516A110
bool sub_0000000145308C70(void*, void*, void*);   // 0x0000000145308C70
bool sub_00000001453092C0(void*, void*, void*);   // 0x00000001453092C0

// 0x000000014530B110
int sub_000000014530B110(Object_14530B110* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->n48)
    {
        switch (Byte(pArg1->n08))
        {
        case Byte(1):
            if (!sub_0000000145308C70(pArg1, &pArg2, &pArg3))
                return 1;
            break;
        case Byte(2):
            if (!sub_00000001453092C0(pArg1, &pArg2, &pArg3))
                return 1;
        }
        if (!pArg1->n48)
            return 0;
    }
    if (pArg3 > nullptr)
    {
        Object_14530B110_1** pLocal1 = (Object_14530B110_1**)sub_000000014516A110(&pArg1->n10);
        Fn_14530B110 pLocal2 = (*pLocal1)->p30;
        void* pLocal3 = pArg3;
        void* pLocal4 = pArg2;
        return pLocal2(pLocal1, pLocal4, pLocal3);
    }
    return 0;
}
