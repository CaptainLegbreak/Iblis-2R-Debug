// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141820DF0;
struct Object_141820DF0_1;
struct Object_141820DF0
{
    char _unk0x00[0x28];
};
struct Object_141820DF0_1
{
    char _unk0x00[0x30];
    Object_141820DF0 at30[1];               // 0x30
};

void sub_0000000141820BE0(void*, void*, void*);   // 0x0000000141820BE0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141820DF0
void sub_0000000141820DF0(Object_141820DF0_1* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = pArg2;
    unsigned char nLocal2 = nArg4;
    for (int nLocal3 = 0; nLocal3 < 4; ++nLocal3)
    {
        if (nLocal2 & 1)
        {
            Object_141820DF0* pLocal4 = &pArg1->at30[nLocal3];
            sub_0000000141820BE0(pLocal4, &pLocal1, pArg3);
        }
        nLocal2 = (unsigned char)(nLocal2 >> 1);
    }
}
