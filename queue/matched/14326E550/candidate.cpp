// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432013A0;
struct Object_14326E550;
struct Object_14326E550
{
    char _unk0x00[0xA0];
    void* pA0;                          // 0xA0
    char _unk0xA8[0x1C8];
    int n270;                           // 0x270
    char _unk0x274[0x2C];
    void* p2A0;                         // 0x2A0
    char _unk0x2A8[0xA8];
    unsigned char n350;                 // 0x350
};

int sub_00000001432013A0(Object_1432013A0*, int);   // 0x00000001432013A0
void* sub_00000001432013E0(void*);   // 0x00000001432013E0
int sub_000000014326DEF0(void*, void*, int);   // 0x000000014326DEF0
int sub_000000014326E3B0(void*, void*, int);   // 0x000000014326E3B0

// 0x000000014326E550
int sub_000000014326E550(Object_14326E550* pArg1)
{
    void* pLocal2 = pArg1->pA0;
    int nLocal3;
    int nLocal1;
    nLocal1 = ((int (*)(void*, int, void*, void*))pArg1->p2A0)(pArg1, 0x706F7374, pLocal2, &nLocal3);
    if (nLocal1)
    {
    }
    else
    {
        int nLocal4 = (unsigned int)sub_00000001432013E0(pLocal2) + nLocal3;
        int nLocal5 = pArg1->n270;
        nLocal1 = sub_00000001432013A0((Object_1432013A0*)pLocal2, 32);
        if (nLocal1)
        {
        }
        else
        {
        {
            if (nLocal5 == 0x20000)
            {
                nLocal1 = sub_000000014326DEF0(pArg1, pLocal2, nLocal4);
            }
            else
            {
                if (nLocal5 == 0x25000)
                {
                    nLocal1 = sub_000000014326E3B0(pArg1, pLocal2, nLocal4);
                }
                else
                {
                    nLocal1 = 3;
                }
            }
            pArg1->n350 = 1;
        }
        }
    }
    return nLocal1;
}
