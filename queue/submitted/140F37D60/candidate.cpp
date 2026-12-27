// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140F37D60;
struct Object_140F37D60_1;
struct D2GameStrc;
struct D2GameStrc
{
    char _unk0x00[0x101];
    unsigned char nGameType;            // 0x101
};
struct Object_140F37D60_1
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                    // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0xE];
    unsigned char n20;                      // 0x20
};
struct Object_140F37D60
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140F37D60
bool sub_0000000140F37D60(Object_140F37D60_1* pArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char* pArg5)
{
    if (!sub_00000001409A5180(pArg4, 15, 0))
    {
        *pArg5 = 0;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 19, 0))
    {
        if (sub_00000001409A5180(pArg4, 19, 13))
            *pArg5 = 13;
        else
            *pArg5 = 11;
        return true;
    }
    Object_140F37D60* pLocal1 = (Object_140F37D60*)(&pArg1->n20);
    *pArg5 = 0;
    void* pLocal2 = sub_0000000140C08760(pArg1->p08, pArg2, 0x20333367);
    if (pLocal2)
    {
        *pArg5 = 4;
        return true;
    }
    if (pLocal1->n20)
    {
        if (Byte(pArg1->p08->nGameType) == Byte(3))
            *pArg5 = 8;
        else
            *pArg5 = 7;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 19, 6))
    {
        if (!sub_00000001409A5180(pArg4, 19, 8))
            *pArg5 = 6;
        if (!sub_00000001409A5180(pArg4, 19, 7))
            *pArg5 = 5;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 19, 4))
    {
        if (pLocal1->n00 == 1)
            *pArg5 = 3;
        else
            *pArg5 = 2;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 19, 3))
    {
        *pArg5 = 2;
        return true;
    }
    if (sub_00000001409A5180(pArg4, 19, 2))
    {
        *pArg5 = 1;
        return true;
    }
    if (!pArg1->n11)
        return true;
    return true;
}
