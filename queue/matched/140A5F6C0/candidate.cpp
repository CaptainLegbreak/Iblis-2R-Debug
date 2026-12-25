// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A646A0;
struct Object_140A5F6C0;
struct Object_140A5F6C0
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

unsigned char sub_0000000140A646A0(Object_140A646A0*, int);   // 0x0000000140A646A0

// 0x0000000140A5F6C0
bool sub_0000000140A5F6C0(Object_140A5F6C0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140A5F6C0*)(&pArg1->n04))
    {
        if (sub_0000000140A646A0((Object_140A646A0*)pArg3, pArg1->n00))
        {
            return true;
        }
    }
    return false;
}
