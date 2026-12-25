// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143E18F20;
struct Object_143E18F20
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

bool sub_0000000143E17BA0(void*, void*);   // 0x0000000143E17BA0

// 0x0000000143E18F20
bool sub_0000000143E18F20(Object_143E18F20* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_143E18F20*)(&pArg1->n30))
    {
        if (sub_0000000143E17BA0(pArg3, pArg1))
        {
            return true;
        }
    }
    return false;
}
