// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411A0C90;
struct Object_1411A0C90_1;
struct Object_1411A0C90_2;
struct Object_1411A0C90
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x7];
    Object_1411A0C90_1* p08;            // 0x08
};
struct Object_1411A0C90_1
{
    char _unk0x00[0x17B0];
    unsigned char n17B0;                // 0x17B0
};
struct Object_1411A0C90_2
{
    int n00;                            // 0x00
};

void* sub_000000014137B060(void*, void*);   // 0x000000014137B060

// 0x00000001411A0C90
void sub_00000001411A0C90(Object_1411A0C90* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->p08->n17B0;
    ((Object_1411A0C90_2*)sub_000000014137B060(pLocal1, &pArg1->n00))->n00 = nArg2;
}
