// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FF5040;
struct Object_143FF5040
{
    char _unk0x00[0x508];
    void* p508;                         // 0x508
    char _unk0x510[0x1];
    unsigned char n511;                 // 0x511
};

void sub_000000014169F940(void*);   // 0x000000014169F940

// 0x0000000143FF5040
void sub_0000000143FF5040(Object_143FF5040* pArg1)
{
    pArg1->n511 = 0;
    if (pArg1->p508)
    {
        sub_000000014169F940(pArg1->p508);
    }
}
