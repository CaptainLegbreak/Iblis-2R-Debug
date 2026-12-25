// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145259F20;
struct Object_145252BB0;
struct Object_145252BB0_1;
struct Object_145252BB0
{
    Object_145252BB0_1* p00;            // 0x00
};
struct Object_145252BB0_1
{
    char _unk0x00[0x3A0];
    unsigned char n3A0;                 // 0x3A0
};

void* sub_000000014524FDD0(void*, void*);   // 0x000000014524FDD0
void sub_0000000145259F20(Object_145259F20*, int);   // 0x0000000145259F20

// 0x0000000145252BB0
void sub_0000000145252BB0(Object_145252BB0* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->p00->n3A0;
    void* pLocal2 = sub_000000014524FDD0(pLocal1, pArg2);
    sub_0000000145259F20((Object_145259F20*)pLocal2, nArg3);
}
