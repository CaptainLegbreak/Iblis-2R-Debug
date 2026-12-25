// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410EABB0;
struct Object_1410EABB0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

bool sub_0000000141115D50(void*, void*);   // 0x0000000141115D50

// 0x00000001410EABB0
void* sub_00000001410EABB0(Object_1410EABB0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_1410EABB0*)(&pArg1->n20))
    {
        if (sub_0000000141115D50(pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
