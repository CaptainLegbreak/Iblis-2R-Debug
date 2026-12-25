// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C1E40;
struct Object_1414C1E40_1;
struct Object_1414C1E40_1
{
    void* _unk0x00[2];
};
struct Object_1414C1E40
{
    unsigned char n00;                      // 0x00
};

void* sub_00000001414BEF90(void*);   // 0x00000001414BEF90
void sub_00000001414C3660(void*);   // 0x00000001414C3660
void* sub_00000001414C4300(void*, void*);   // 0x00000001414C4300
void* sub_0000000141A47100(void*, void*);   // 0x0000000141A47100

// 0x00000001414C1E40
void* sub_00000001414C1E40(Object_1414C1E40* pArg1, unsigned short* pArg2)
{
    sub_00000001414BEF90(&pArg1->n00);
    if (pArg2 && *pArg2)
    {
        Object_1414C1E40_1 tLocal1;
        sub_00000001414C4300(&pArg1->n00, sub_0000000141A47100(&tLocal1, pArg2));
        sub_00000001414C3660(&tLocal1);
    }
    return pArg1;
}
