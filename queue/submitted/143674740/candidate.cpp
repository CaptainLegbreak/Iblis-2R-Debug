// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143674740;
struct Object_143674740
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x138];
    int n144;                               // 0x144
    char _unk0x148[0xB8];
    void* ap200[1];                         // 0x200
    char _unk0x208[0x19A];
    unsigned char an3A2[1];                 // 0x3A2
};

int sub_0000000143685C90(void*, void*);   // 0x0000000143685C90
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001436BA240(void*, void*, int);   // 0x00000001436BA240

// 0x0000000143674740
int sub_0000000143674740(Object_143674740* pArg1, void** pArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    if (pArg1->n144 == 2 && !pArg1->an3A2[0])
        return sub_0000000143685C90(pArg1, pArg2);
    if (pArg1->n08 >= 1 && pArg1->n08 < 17)
        return sub_00000001436BA240(pArg1, pArg2, 0);
    for (int nLocal3 = 0; nLocal3 < 2; ++nLocal3)
    {
        if (pArg1->ap200[nLocal3] != (void*)-1)
        {
            pArg2[nLocal1] = pArg1->ap200[nLocal3];
            nLocal2 |= 1 << nLocal1 + 16;
            ++nLocal1;
        }
    }
    return nLocal2;
}
