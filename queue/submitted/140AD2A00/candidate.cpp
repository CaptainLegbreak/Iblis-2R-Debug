// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E8EF0;
struct Object_140B08C20;
struct Object_140B08C20_1;
struct UNIT;
struct Object_140AD2A00;
struct Object_140AD2A00_1;
struct Object_140AD2A00_2;
struct Object_140AD2A00
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x30];
    void* p38;                          // 0x38
};
struct Object_140AD2A00_1
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x38];
    void* p70;                          // 0x70
    char _unk0x78[0x44];
    unsigned char nBC;                  // 0xBC
    char _unk0xBD[0xB];
    int aC8[1];
};
struct Object_140AD2A00_2
{
    unsigned int n00;                   // 0x00
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_000000014041DF40(int);   // 0x000000014041DF40
void sub_00000001409E8EF0(Object_1409E8EF0*, unsigned int, unsigned int);   // 0x00000001409E8EF0
int sub_0000000140B08C20(Object_140B08C20*, unsigned int, Object_140B08C20_1*);   // 0x0000000140B08C20

// 0x0000000140AD2A00
int PATH_Knockback_Server(Object_140AD2A00* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    Object_140AD2A00_1* pLocal3 = (Object_140AD2A00_1*)pArg1->p38;
    int nLocal4 = (pLocal3->nBC >> 1) + 1;
    Object_140AD2A00_2 tLocal5;
    if (pLocal3->p70)
    {
        tLocal5.n00 = pArg1->n00;
        int nLocal6 = UnitGetGameX((UNIT*)pLocal3->p70);
        int nLocal7 = UnitGetGameY((UNIT*)pLocal3->p70);
        nLocal1 = *(unsigned short*)((char*)pArg1 + 0) - nLocal6;
        nLocal2 = *(unsigned short*)((char*)pArg1 + 2) - nLocal7;
        int nLocal8 = sub_000000014041DF40(nLocal1) > sub_000000014041DF40(nLocal2) ? sub_000000014041DF40(nLocal1) : sub_000000014041DF40(nLocal2);
        if (nLocal8)
        {
            nLocal1 = nLocal1 * nLocal4 / nLocal8;
            nLocal2 = nLocal2 * nLocal4 / nLocal8;
        }
        *(unsigned short*)((char*)&tLocal5 + 0) = (unsigned short)(*(unsigned short*)((char*)&tLocal5 + 0) + nLocal1);
        *(unsigned short*)((char*)&tLocal5 + 2) = (unsigned short)(*(unsigned short*)((char*)&tLocal5 + 2) + nLocal2);
    }
    else
    {
        tLocal5.n00 = pArg1->n04;
    }
    pLocal3->aC8[0] = tLocal5.n00;
    sub_0000000140B08C20((Object_140B08C20*)pLocal3, pArg1->n00, (Object_140B08C20_1*)(&tLocal5));
    sub_00000001409E8EF0((Object_1409E8EF0*)pLocal3, *(unsigned short*)((char*)&tLocal5 + 0), *(unsigned short*)((char*)&tLocal5 + 2));
    if (*(unsigned short*)((char*)&tLocal5 + 0) == *(unsigned short*)((char*)pArg1 + 0) && *(unsigned short*)((char*)&tLocal5 + 2) == *(unsigned short*)((char*)pArg1 + 2))
    {
        return 0;
    }
    pLocal3->aC8[0] = tLocal5.n00;
    pLocal3->n34 = 1;
    return 1;
}
