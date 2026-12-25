// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140346A20;
struct Object_14516DFB0;
struct Object_14516DFB0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000140346A20(Object_140346A20*, void*);   // 0x0000000140346A20
void sub_000000014516BD20(void*, int);   // 0x000000014516BD20

// 0x000000014516DFB0
void sub_000000014516DFB0(Object_14516DFB0* pArg1, void* pArg2)
{
    sub_000000014516BD20(pArg2, 0);
    void* pLocal1 = &pArg1->n20;
    sub_0000000140346A20((Object_140346A20*)pLocal1, pArg2);
}
