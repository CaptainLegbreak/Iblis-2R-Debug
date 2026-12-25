// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1451C22E0;
struct Object_1451C22E0
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_00000001451C2480(void*, int, int, void*, void*, void*, unsigned char);   // 0x00000001451C2480
// iblis: differs the caller passes 8 bytes
void sub_00000001451C30C0(void*, int, int, void*, void*, void*, unsigned char);   // 0x00000001451C30C0
// iblis: differs the caller passes 8 bytes

// 0x00000001451C22E0
void sub_00000001451C22E0(Object_1451C22E0* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5, void* pArg6, unsigned char nArg7)
{
    if (pArg1->n20)
    {
        sub_00000001451C2480(pArg1, nArg2, nArg3, pArg4, pArg5, pArg6, nArg7);
        return;
    }
    else
    {
        sub_00000001451C30C0(pArg1, nArg2, nArg3, pArg4, pArg5, pArg6, nArg7);
    }
}
