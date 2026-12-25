// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_140531BC0;
struct Object_140524200;
struct Object_140524200_1;
struct Object_140524200
{
    char _unk0x00[0x26E8];
    unsigned char n26E8;                // 0x26E8
};
struct Object_140524200_1
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
};

struct Vector_140531BC0
{
    Element_140531BC0& operator[](unsigned long long);   // 0x0000000140531BC0
    void* _unk0x00[1];
};

// 0x0000000140524200
int sub_0000000140524200(Object_140524200* pArg1, int nArg2)
{
    int nLocal2;
    if (nArg2 != -1)
    {
        void* pLocal1 = &pArg1->n26E8;
        nLocal2 = ((Object_140524200_1*)&((Vector_140531BC0*)pLocal1)->operator[]((long long)nArg2))->n34;
    }
    else
    {
        nLocal2 = 0;
    }
    return nLocal2;
}
