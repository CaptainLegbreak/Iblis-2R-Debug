// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429DF220;
struct Object_1429E0B70;
struct Object_1429E0C30;
struct Object_1429E0C30_1;
struct Object_1429E0C30
{
    int n00;                            // 0x00
    char _unk0x04[0x24];
    void* p28;                          // 0x28
    int n30;                            // 0x30
};
struct Object_1429E0C30_1
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    char _unk0x0C[0x2];
};

void sub_00000001429DF220(Object_1429DF220*, unsigned char, unsigned int, unsigned int, int, int);   // 0x00000001429DF220
// iblis: differs the caller passes 4 bytes
void sub_00000001429E0B70(Object_1429E0B70*, int, int);   // 0x00000001429E0B70

// 0x00000001429E0C30
void sub_00000001429E0C30(Object_1429E0C30* pArg1, unsigned char nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7, int nArg8)
{
    if (pArg1->n00)
    {
        sub_00000001429E0B70((Object_1429E0B70*)pArg1, nArg3, nArg4);
        if (nArg2 == 4)
        {
            sub_00000001429E0B70((Object_1429E0B70*)pArg1, nArg5, nArg6);
            sub_00000001429E0B70((Object_1429E0B70*)pArg1, nArg7, nArg8);
        }
    }
    else
    {
        sub_00000001429DF220((Object_1429DF220*)((Object_1429E0C30_1*)pArg1->p28 + pArg1->n30), nArg2, nArg3, nArg4, nArg5, nArg6);
        ((Object_1429E0C30_1*)pArg1->p28)[pArg1->n30].n08 = *(unsigned short*)&nArg7;
        ((Object_1429E0C30_1*)pArg1->p28)[pArg1->n30].n0A = *(unsigned short*)&nArg8;
    }
    ++pArg1->n30;
}
