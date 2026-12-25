// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D99CE0_1;
struct Object_140D99DE0;
struct Object_140D99DE0
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x8];
    int n14;                            // 0x14
};

void* sub_0000000140D99CE0(Object_140D99CE0_1*, int);   // 0x0000000140D99CE0

// 0x0000000140D99DE0
bool sub_0000000140D99DE0(void* pArg1, int nArg2)
{
    Object_140D99DE0* pLocal1 = (Object_140D99DE0*)sub_0000000140D99CE0((Object_140D99CE0_1*)pArg1, nArg2);
    if (pLocal1->n14 == 10 || pLocal1->n14 > pLocal1->n08 / 8)
    {
        return true;
    }
    return false;
}
