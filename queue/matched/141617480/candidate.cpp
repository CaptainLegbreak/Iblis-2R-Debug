// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141617480;
struct Object_141618430;
struct Object_141618470;
struct Object_141617480
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_141618470
{
    char _unk0x00[0x5C8];
    unsigned char n5C8;                     // 0x5C8
};

void sub_0000000141618430(Object_141618430*);   // 0x0000000141618430
void sub_0000000141618470(Object_141618470*);   // 0x0000000141618470

// 0x0000000141617480
bool sub_0000000141617480(Object_141618470* pArg1, Object_141617480* pArg2)
{
    bool bLocal1 = false;
    int nLocal2 = pArg1->n5C8 ? 17 : 15;
    int nLocal3 = pArg1->n5C8 ? 18 : 16;
    if (pArg2->n10 == nLocal2)
    {
        sub_0000000141618470(pArg1);
        bLocal1 = true;
    }
    else if (pArg2->n10 == nLocal3)
    {
        sub_0000000141618430((Object_141618430*)pArg1);
        bLocal1 = true;
    }
    return bLocal1;
}
