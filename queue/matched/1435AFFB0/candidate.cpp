// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435AFFB0;
struct Object_1435AFFB0
{
    unsigned char n00;                  // 0x00
};


// 0x00000001435AFFB0
void sub_00000001435AFFB0(void* pArg1, unsigned long long nArg2, unsigned char nArg3)
{
    unsigned long long nLocal1 = nArg2 / 8;
    if (nArg3)
    {
        ((Object_1435AFFB0*)((char*)pArg1 + nLocal1))->n00 |= 128 >> nArg2 % 8;
        return;
    }
    ((Object_1435AFFB0*)((char*)pArg1 + nLocal1))->n00 &= ~(128 >> nArg2 % 8);
}
