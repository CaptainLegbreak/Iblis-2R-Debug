// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E970D0;
struct Object_142E970D0_1;
struct Object_142E970D0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};
struct Object_142E970D0
{
    void* _unk0x00[2];
};

bool sub_0000000140357020(void*, void*);   // 0x0000000140357020
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
bool sub_00000001405339C0(void*, void*);   // 0x00000001405339C0
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410371E0(void*, void*);   // 0x00000001410371E0

// 0x0000000142E970D0
unsigned char sub_0000000142E970D0(void* pArg1, void* pArg2, bool* pArg3, int nArg4)
{
    void* pLocal1;
    sub_0000000141037060(pArg1, &pLocal1, pArg2);
    Object_142E970D0 tLocal2;
    if (sub_0000000140357020(&pLocal1, *(void**)sub_00000001410371E0(pArg1, &tLocal2)))
    {
        unsigned char nLocal3;
        bool bLocal4 = sub_00000001405339C0(&nLocal3, &((Object_142E970D0_1*)sub_00000001403574B0(&pLocal1))->n10);
        *pArg3 = bLocal4;
        return 1;
    }
    if (nArg4 == 0)
        *pArg3 = false;
    return 0;
}
