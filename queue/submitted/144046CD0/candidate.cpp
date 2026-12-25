// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144046CD0;
struct Object_144046CD0
{
    char _unk0x00[0x50];
    unsigned char n50;                  // 0x50
};

bool sub_000000014404AD50(void*, void*);   // 0x000000014404AD50

// 0x0000000144046CD0
void* sub_0000000144046CD0(Object_144046CD0* pArg1, void* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; pArg1 = (Object_144046CD0*)(&pArg1->n50))
    {
        if (sub_000000014404AD50(&pArg3, pArg1))
        {
            break;
        }
    }
    return pArg1;
}
