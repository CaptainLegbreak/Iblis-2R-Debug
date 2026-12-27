// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140B8B650;
struct Object_140B8B650_1;
struct Object_140B8B140;
struct Object_140B8B140_1;
struct Object_140B8B140_2;
struct Object_140B8B140_3;
struct Object_140B8B140_3
{
    char _unk0x00[16];
};
struct Object_140B8B140
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xB];
    Object_140B8B140_3 a0C[15];
    char _unk0xFC[0x4];
    void* p100;                         // 0x100
    int a108[15];
    int a144[45];
    int n1F8;                           // 0x1F8
};
struct Object_140B8B140_1
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
    char _unk0x10[0x8];
};
struct Object_140B8B140_2
{
    unsigned char n00;                  // 0x00
};

int sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
// iblis: differs the caller keeps 4 bytes
void sub_0000000140B8B650(Object_140B8B650_1*, Object_140B8B650*, int, int);   // 0x0000000140B8B650

// 0x0000000140B8B140
int sub_0000000140B8B140(unsigned char nArg1, Object_140B8B140* pArg2)
{
    if (pArg2->a144[pArg2->n1F8] == -1)
    {
        pArg2->a144[pArg2->n1F8] = sub_0000000140490FC0(&pArg2->n00, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\OutSiege.cpp", 139);
        pArg2->a108[pArg2->n1F8] = pArg2->a144[pArg2->n1F8];
    }
    else
    {
        int nLocal1 = !pArg2->a108[pArg2->n1F8];
        if (nLocal1 == pArg2->a144[pArg2->n1F8])
        {
            return 0;
        }
        else
        {
            pArg2->a108[pArg2->n1F8] = nLocal1;
        }
    }
    int nLocal2 = ((Object_140B8B140_1*)pArg2->p100)[pArg2->n1F8].n0C;
    sub_0000000140B8B650((Object_140B8B650_1*)(&((Object_140B8B140_2*)(&pArg2->a0C[nLocal2]))->n00), (Object_140B8B650*)(&pArg2->a0C[pArg2->n1F8]), pArg2->a108[nLocal2], pArg2->a108[pArg2->n1F8]);
    return 1;
}
