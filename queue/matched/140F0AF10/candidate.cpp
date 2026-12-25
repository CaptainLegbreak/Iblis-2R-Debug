// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140F0AF10;
struct Object_140F0AF10
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

int sub_0000000140F0CE20(void*, int);   // 0x0000000140F0CE20

// 0x0000000140F0AF10
bool sub_0000000140F0AF10(Object_140F0AF10* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_140F0AF10*)(&pArg1->n04))
    {
        if (sub_0000000140F0CE20(&pArg3, pArg1->n00))
        {
            return false;
        }
    }
    return true;
}
