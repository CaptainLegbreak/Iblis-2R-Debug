// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140C173C0;
struct Object_140C173C0
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

void* sub_0000000140C1B820(UNIT*, int);   // 0x0000000140C1B820

// 0x0000000140C173C0
bool sub_0000000140C173C0(void* pArg1, int nArg2)
{
    Object_140C173C0* pLocal1 = (Object_140C173C0*)sub_0000000140C1B820((UNIT*)pArg1, nArg2);
    if (!pLocal1)
    {
        return false;
    }
    return pLocal1->n18 ? true : false;
}
