// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443D61A0;
struct Object_1443D61A0_1;
struct Object_1443D61A0_2;
struct Object_1443D61A0_2
{
    char _unk0x00[0x90];
};
struct Object_1443D61A0_1
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
};
struct Object_1443D61A0
{
    char _unk0x00[0x780];
    Object_1443D61A0_2 at780[1];            // 0x780
    char _unk0x810[0x1C4];
    int n9D4;                               // 0x9D4
    int n9D8;                               // 0x9D8
    int n9DC;                               // 0x9DC
};

void sub_00000001443B1CF0(void*, void*);   // 0x00000001443B1CF0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001443D61A0
int sub_00000001443D61A0(Object_1443D61A0_1* pArg1, int nArg2, void* pArg3)
{
    Object_1443D61A0* pLocal1 = (Object_1443D61A0*)(&pArg1->n1A7A0);
    int nLocal2;
    if (nArg2 == 1)
        nLocal2 = pLocal1->n9D4;
    else if (nArg2 == 2)
        nLocal2 = pLocal1->n9D8;
    else if (nArg2 == 4)
        nLocal2 = pLocal1->n9DC;
    else
        return -1;
    sub_00000001443B1CF0(pArg3, &pLocal1->at780[nLocal2]);
    return 0;
}
