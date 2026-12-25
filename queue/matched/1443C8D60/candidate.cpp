// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1443C8D60;
struct Object_1443C8D60
{
    char _unk0x00[0x8];
    unsigned char a08[4];
    int a0C[1];
};


// 0x00000001443C8D60
int sub_00000001443C8D60(Object_1443C8D60* pArg1, int nArg2, char nArg3, void* pArg4)
{
    int nLocal1 = pArg1->a0C[nArg2];
    if (((int*)pArg4)[(long long)(char)pArg1->a08[nArg2]] != ((int*)pArg4)[(long long)nArg3])
    {
        *(unsigned short*)((char*)&nLocal1 + 0) = (unsigned short)((short)(*(unsigned short*)((char*)&nLocal1 + 0)) * -1);
        *(unsigned short*)((char*)&nLocal1 + 2) = (unsigned short)((short)(*(unsigned short*)((char*)&nLocal1 + 2)) * -1);
    }
    return nLocal1;
}
