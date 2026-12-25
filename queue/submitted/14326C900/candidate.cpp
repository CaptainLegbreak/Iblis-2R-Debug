// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_Byte;
enum FT_UInt32 : int;
struct Object_14326C900;
struct Object_14326C900_1;
struct Object_14326C900_2;
struct Object_14326C900
{
    char _unk0x00[0x18];
    Object_14326C900_1* p18;            // 0x18
};
struct Object_14326C900_1
{
    char _unk0x00[0x6];
    unsigned char n06;                  // 0x06
};
struct Object_14326C900_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};

unsigned int sub_000000014326C310(unsigned char*, unsigned int);   // 0x000000014326C310
int sub_000000014326C490(void*, int);   // 0x000000014326C490
// iblis: differs structs passed by value are written the way the compiler passes them
FT_Byte* sub_000000014326C610(FT_Byte*, FT_UInt32);   // 0x000000014326C610

// 0x000000014326C900
int sub_000000014326C900(Object_14326C900* pArg1, int nArg2, int nArg3)
{
    Object_14326C900_2* pLocal1 = (Object_14326C900_2*)sub_000000014326C610((FT_Byte*)(&pArg1->p18->n06), (FT_UInt32)nArg3);
    if (!pLocal1)
    {
        return -1;
    }
    pLocal1 = (Object_14326C900_2*)(&pLocal1->n04);
    unsigned int nLocal2 = ((unsigned char*)((char*)pLocal1 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal1 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal1 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal1 - 4))[3];
    pLocal1 = (Object_14326C900_2*)(&pLocal1->n04);
    unsigned int nLocal3 = ((unsigned char*)((char*)pLocal1 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal1 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal1 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal1 - 4))[3];
    if (nLocal2 && sub_000000014326C310((unsigned char*)((char*)pArg1->p18 + nLocal2), nArg2))
    {
        return 1;
    }
    if (nLocal3 && sub_000000014326C490((char*)pArg1->p18 + nLocal3, nArg2))
    {
        return 0;
    }
    return -1;
}
