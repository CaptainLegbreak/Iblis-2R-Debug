// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142B6BDA0;
struct Object_142B6BDA0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};

bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20

// 0x0000000142B6BDA0
void* sub_0000000142B6BDA0(Object_142B6BDA0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_142B6BDA0*)(&pArg1->n28))
    {
        if (sub_000000014034CF20(pArg1, pArg3))
        {
            break;
        }
    }
    return pArg1;
}
