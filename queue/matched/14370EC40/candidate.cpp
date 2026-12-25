// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14370EC40;
struct Object_14370EC40_1;
struct Bits32_0_24 { unsigned int b : 24; };
struct Bits32_24_8 { unsigned int : 24; unsigned int b : 8; };
struct Object_14370EC40
{
    int n00;                            // 0x00
    float f04;                          // 0x04
    char _unk0x08[0x8];
};
struct Object_14370EC40_1
{
    char n00;                           // 0x00
    char _unk0x01[0x7];
    void* p08;                          // 0x08
};

void sub_00000001436F0FF0(void*, int, void*, void*, void*, void*);   // 0x00000001436F0FF0

// 0x000000014370EC40
void sub_000000014370EC40(Object_14370EC40_1* pArg1, unsigned char nArg2, unsigned char nArg3, int nArg4)
{
    if (nArg2 != nArg3)
    {
        Object_14370EC40 tLocal1;
        ((Bits32_0_24*)&tLocal1.n00)->b = nArg4;
        ((Bits32_24_8*)&tLocal1.n00)->b = pArg1->n00;
        tLocal1.f04 = (float)nArg3;
        sub_00000001436F0FF0(pArg1->p08, 17, &tLocal1, 0, 0, 0);
    }
}
