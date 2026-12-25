// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B05AF0;
struct Object_144B05AF0
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void sub_0000000140486560(void*, void*);   // 0x0000000140486560

// 0x0000000144B05AF0
void sub_0000000144B05AF0(Object_144B05AF0* pArg1, void* pArg2)
{
    if (pArg2 > sub_000000014039A0F0(&pArg1->n10))
    {
        void* pLocal1 = &pArg1->n10;
        sub_0000000140486560(pLocal1, pArg2);
    }
}
