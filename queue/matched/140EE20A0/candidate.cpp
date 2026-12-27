// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2AiCmdStrc;
struct Object_140EE20A0_1;
struct UNIT;
struct Object_140EE20A0_1
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    int n20;                                // 0x20
};
struct D2AiCmdStrc
{
    char _unk0x00[0x14];
    int nX;                             // 0x14
    int nY;                             // 0x18
};

void* sub_0000000140CC51D0(void*, void*, int, int);   // 0x0000000140CC51D0
void* sub_0000000140CC5580(UNIT*, int, int);   // 0x0000000140CC5580
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980
int sub_0000000140E900A0(void*, int, int);   // 0x0000000140E900A0
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140EE2000(void*, void*, void*);   // 0x0000000140EE2000

// 0x0000000140EE20A0
unsigned char sub_0000000140EE20A0(D2GameStrc* pArg1, UNIT* pArg2, void* pArg3, int nArg4)
{
    D2AiCmdStrc* pLocal1 = (D2AiCmdStrc*)sub_0000000140CC5580(pArg2, 7, 0);
    if (!pLocal1)
        return sub_0000000140EE2000(pArg1, pArg2, pArg3);
    unsigned int nLocal2 = sub_0000000140E900A0(pArg2, pLocal1->nX, pLocal1->nY);
    if (nLocal2 > nArg4)
    {
        Object_140EE20A0_1* pLocal3 = (Object_140EE20A0_1*)sub_0000000140CC51D0(pArg1, pArg2, 4, 0);
        if (pLocal3)
        {
            pLocal3->n14 = pLocal1->nX;
            pLocal3->n18 = pLocal1->nY;
            pLocal3->n1C = 12;
            pLocal3->n20 = 10;
        }
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return 1;
    }
    return 0;
}
