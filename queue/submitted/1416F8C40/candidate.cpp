// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416F8C40;
struct Object_1416F8C40
{
    char _unk0x00[0x28];
};

int sub_00000001416FAC40(void*, int, void*);   // 0x00000001416FAC40
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001416F8C40
int sub_00000001416F8C40(Object_1416F8C40* pArg1, Object_1416F8C40* pArg2, int nArg3, unsigned char nArg4)
{
    int nLocal1 = nArg3;
    for (; pArg1 != pArg2; ++pArg1)
    {
        nLocal1 = sub_00000001416FAC40(&nArg4, nLocal1, pArg1);
    }
    return nLocal1;
}
