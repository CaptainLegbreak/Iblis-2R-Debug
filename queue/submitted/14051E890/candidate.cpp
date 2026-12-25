// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14051E890;
struct Object_14051E890_1;
struct Object_14051E890_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x4];
};
struct Object_14051E890
{
    char _unk0x00[0x1F14];
    unsigned char n1F14;                    // 0x1F14
};

void* sub_000000014051D4C0();   // 0x000000014051D4C0
void* sub_0000000140535130(void*);   // 0x0000000140535130
void* sub_0000000140535410(void*);   // 0x0000000140535410

// 0x000000014051E890
int sub_000000014051E890(int nArg1, unsigned char nArg2)
{
    int nLocal1 = -1;
    void* pLocal2 = &((Object_14051E890*)sub_000000014051D4C0())->n1F14;
    Object_14051E890_1* pLocal3 = (Object_14051E890_1*)sub_0000000140535130(pLocal2);
    for (Object_14051E890_1* pLocal4 = (Object_14051E890_1*)sub_0000000140535410(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14051E890_1* pLocal5 = pLocal3;
        if (pLocal5->n00 == nArg1)
            nLocal1 = pLocal5->n04;
    }
    if (nLocal1 == -1)
        return -1;
    return nLocal1 + (nArg2 ? 6 : 0);
}
