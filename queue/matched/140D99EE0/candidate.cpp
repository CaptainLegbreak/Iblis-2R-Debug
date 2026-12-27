// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140D99EE0;
struct Object_140D99EE0_1;
struct Object_140D99EE0_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D99EE0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
    char _unk0x1C[0x4];
    Object_140D99EE0_1 a20[1];
};

void* sub_0000000140D99CE0(D2GameStrc*, int);   // 0x0000000140D99CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D99EE0
void OBJRGN_SetWellCoordinates(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140D99EE0* pLocal1 = (Object_140D99EE0*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    if (pLocal1->n18 < 4)
    {
        pLocal1->a20[pLocal1->n18].n00 = nArg3;
        pLocal1->a20[pLocal1->n18].n04 = nArg4;
        ++pLocal1->n18;
    }
}
