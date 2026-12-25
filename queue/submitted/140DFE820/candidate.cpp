// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140E00120;
struct Object_140DFE820;
struct Object_140DFE820
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

bool sub_0000000140E00120(Object_140E00120*, int);   // 0x0000000140E00120

// 0x0000000140DFE820
void* sub_0000000140DFE820(Object_140DFE820* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140DFE820*)(&pArg1->n04))
    {
        if (sub_0000000140E00120((Object_140E00120*)pArg3, pArg1->n00))
        {
            break;
        }
    }
    return pArg1;
}
