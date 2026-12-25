// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409C6510;
struct Object_1409C0A30;
struct Object_1409C0A30
{
    char _unk0x00[0x1AC];
    unsigned char n1AC;                 // 0x1AC
};

bool sub_00000001409C6510(int*, Object_1409C6510*);   // 0x00000001409C6510

// 0x00000001409C0A30
void* sub_00000001409C0A30(Object_1409C0A30* pArg1, void* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1409C0A30*)(&pArg1->n1AC))
    {
        if (sub_00000001409C6510(&nArg3, (Object_1409C6510*)pArg1))
        {
            break;
        }
    }
    return pArg1;
}
