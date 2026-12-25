// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef char (*Fn_14345EA80)(void*, void*, void*, void*);
struct Object_14345EA80;
struct Object_14345EA80_1;
struct Object_14345EA80_1
{
    char _unk0x00[0x2];
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
    unsigned char n04;                      // 0x04
};
struct Object_14345EA80
{
    char _unk0x00[0x8];
    Object_14345EA80_1* p08;                // 0x08
};

char sub_000000014345D2A0(int);   // 0x000000014345D2A0
void* sub_00000001453487A0(void*);   // 0x00000001453487A0

// 0x000000014345EA80
void* sub_000000014345EA80(Object_14345EA80_1* pArg1, Fn_14345EA80 pArg2, void* pArg3, void* pArg4, void* pArg5, int* pArg6, int* pArg7)
{
    Object_14345EA80* pLocal1 = nullptr;
    if (sub_000000014345D2A0(*pArg7))
        return nullptr;
    if (pArg1->n02 == 218 && pArg1->n03 == 39 && (!pArg2 || pArg2(pArg3, pArg4, pArg5, &pArg1->n04)))
    {
        pLocal1 = (Object_14345EA80*)sub_00000001453487A0(pArg7);
        if (sub_000000014345D2A0(*pArg7))
            return nullptr;
        pLocal1->p08 = pArg1;
    }
    else
        *pArg6 = 3;
    return pLocal1;
}
