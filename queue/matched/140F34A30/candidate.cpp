// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F34A30;
struct Object_140F34A30
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x4];
    unsigned char n14;                      // 0x14
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140F34A30
unsigned char sub_0000000140F34A30(Object_140F34A30* pArg1, short nArg2, void* pArg3, void* pArg4)
{
    if (nArg2 == 254)
    {
        if (pArg1->n14 == 1 && !sub_00000001409A5180(pArg4, 17, 0) && !sub_00000001409A5180(pArg4, 17, 15))
            return 1;
        void* pLocal1 = sub_0000000140C08760(pArg1->p08, pArg3, 0x20626262);
        if (pLocal1)
            return 1;
    }
    return 0;
}
