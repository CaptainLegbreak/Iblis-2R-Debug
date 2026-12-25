// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AD6D10;
struct Object_140AD6D10_1;
#pragma pack(push, 1)
struct Object_140AD6D10_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1];
    int n0A;                            // 0x0A
    char _unk0x0E[0x140];
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_140AD6D10
{
    char _unk0x00[0x3DE];
    Object_140AD6D10_1 a3DE[7];
    char _unk0xD00[0xE];
    int nD0E;                           // 0xD0E
};
#pragma pack(pop)


// 0x0000000140AD6D10
void sub_0000000140AD6D10(Object_140AD6D10* pArg1, int nArg2, int nArg3)
{
    pArg1->a3DE[pArg1->nD0E].n00 = nArg2;
    pArg1->a3DE[pArg1->nD0E].n0A = nArg3;
    if (*(unsigned short*)&nArg2 != *(unsigned short*)&nArg3 || *(unsigned short*)((char*)&nArg2 + 2) != *(unsigned short*)((char*)&nArg3 + 2))
    {
        pArg1->a3DE[pArg1->nD0E].n08 = 1;
    }
}
