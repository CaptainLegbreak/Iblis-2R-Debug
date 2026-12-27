// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2GameStrc;
struct Object_140D9A000;
struct Object_140D9A000_1;
struct Object_140D9A000_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140D9A000
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
    char _unk0x18[0x28];
    Object_140D9A000_1 a40[1];
};

void* sub_0000000140D99CE0(D2GameStrc*, int);   // 0x0000000140D99CE0
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D9A000
void OBJRGN_SetShrineCoordinates(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140D9A000* pLocal1 = (Object_140D9A000*)sub_0000000140D99CE0((D2GameStrc*)pArg1, nArg2);
    if (pLocal1->n14 < 10)
    {
        pLocal1->a40[pLocal1->n14].n00 = nArg3;
        pLocal1->a40[pLocal1->n14].n04 = nArg4;
        ++pLocal1->n14;
    }
}
