// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140D79000;
struct Object_140D79000_1;
struct Object_140D79000
{
    char _unk0x00[0x106];
    unsigned char n106;                 // 0x106
};
struct Object_140D79000_1
{
    char _unk0x00[0xE];
    short n0E;                          // 0x0E
};

void* sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs the caller takes 8 bytes
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void sub_0000000140D76B10(void*, void*, int, int);   // 0x0000000140D76B10

// 0x0000000140D79000
void sub_0000000140D79000(Object_140D79000* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    for (; nLocal1 < DataTablesGetNumPetTypes(pArg1->n106); ++nLocal1)
    {
        Object_140D79000_1* pLocal2 = (Object_140D79000_1*)sub_0000000140512730(pArg1->n106, nLocal1);
        if (!pLocal2)
        {
            continue;
        }
        sub_0000000140D76B10(pArg1, pArg2, nLocal1, pLocal2->n0E);
    }
}
