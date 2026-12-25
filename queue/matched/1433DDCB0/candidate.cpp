// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1433DDCB0;
struct Object_1433DDCB0
{
    char _unk0x00[0x8];
    short n08;                          // 0x08
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0xD];
    void* p18;                          // 0x18
};


// 0x00000001433DDCB0
void* sub_00000001433DDCB0(Object_1433DDCB0* pArg1)
{
    if (pArg1->n08 & 17)
    {
        return 0;
    }
    else
    {
        if (pArg1->n08 & 2)
        {
            return &pArg1->n0A;
        }
        else
        {
            return pArg1->p18;
        }
    }
}
