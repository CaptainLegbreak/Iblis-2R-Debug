// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FD9DE0;
struct Object_142FD9DE0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
    char _unk0x11[0xB];
    unsigned char n1C;                  // 0x1C
};

void sub_0000000141AD2600(void*, unsigned char);   // 0x0000000141AD2600
bool sub_0000000141AF7910(void*, void*);   // 0x0000000141AF7910
void* sub_0000000141AFAC90(void*);   // 0x0000000141AFAC90

// 0x0000000142FD9DE0
void sub_0000000142FD9DE0(Object_142FD9DE0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n10;
    if (sub_0000000141AF7910(pLocal1, 0))
    {
        unsigned char nLocal2 = nArg2 ? (unsigned char)0 : (unsigned char)pArg1->n1C;
        void* pLocal3 = sub_0000000141AFAC90(&pArg1->n10);
        sub_0000000141AD2600(pLocal3, nLocal2);
    }
}
