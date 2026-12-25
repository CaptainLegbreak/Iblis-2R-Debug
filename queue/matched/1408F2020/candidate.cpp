// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140865B40;
struct Object_140B1B6F0;
struct Object_1408F2020;
struct Object_1408F2020_1;
struct Object_1408F2020_2;
struct Object_1408F2020_3;
struct Object_1408F2020_4;
struct Object_1408F2020_5;
struct Object_1408F2020_6;
struct Object_1408F2020
{
    Object_1408F2020_2* p00;            // 0x00
    char _unk0x08[0x34];
    unsigned char n3C;                  // 0x3C
};
struct Object_1408F2020_1
{
    char _unk0x00[0x28];
    unsigned long long n28;             // 0x28
};
struct Object_1408F2020_2
{
    char _unk0x00[0x5C];
    int n5C;                            // 0x5C
    char _unk0x60[0x6];
    unsigned char n66;                  // 0x66
    char _unk0x67[0x1B];
    unsigned char n82;                  // 0x82
};
struct Object_1408F2020_3
{
    char _unk0x00[0x100];
    unsigned short n100;                // 0x100
};
struct Object_1408F2020_4
{
    int n00;                            // 0x00
};
struct Object_1408F2020_5
{
    char _unk0x00[8];
};
struct Object_1408F2020_6
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};

void sub_0000000140678E30(void*);   // 0x0000000140678E30
int DataTablesGetNumPlayerClass(unsigned char);   // 0x0000000140680250
void* sub_0000000140865B40(Object_140865B40*);   // 0x0000000140865B40
void* sub_00000001408F1350(void*, void*);   // 0x00000001408F1350
void* sub_00000001408F23E0(void*);   // 0x00000001408F23E0
long long sub_00000001408F2490(char*);   // 0x00000001408F2490
void* sub_000000014095E160(unsigned char);   // 0x000000014095E160
unsigned char sub_0000000140B1B6F0(unsigned char, int, Object_140B1B6F0*);   // 0x0000000140B1B6F0

// 0x00000001408F2020
bool sub_00000001408F2020(Object_1408F2020* pArg1, void* pArg2)
{
    if (pArg1->p00 && pArg2 && sub_0000000140865B40((Object_140865B40*)pArg2) && sub_00000001408F2490((char*)pArg2))
    {
        if ((void*)pArg1->p00 >= (void*)((Object_1408F2020_1*)sub_000000014095E160(pArg1->n3C))->n28 && pArg1->p00->n5C && ((Object_1408F2020_3*)sub_0000000140865B40((Object_140865B40*)pArg2))->n100 != pArg1->p00->n5C)
        {
            return false;
        }
        void* pLocal1 = pArg1->p00;
        Object_1408F2020_5 tLocal3;
        int nLocal2 = ((Object_1408F2020_4*)sub_00000001408F23E0(sub_00000001408F1350(pArg2, &tLocal3)))->n00;
        unsigned char nLocal4 = pArg1->n3C;
        bool nLocal5 = !sub_0000000140B1B6F0(nLocal4, nLocal2, (Object_140B1B6F0*)pLocal1);
        sub_0000000140678E30(&tLocal3);
        if (nLocal5)
        {
            return false;
        }
        if (!pArg1->p00->n82)
        {
            return false;
        }
        int nLocal6;
        if (((Object_1408F2020_6*)sub_00000001408F2490((char*)pArg2))->n20 >= 0 && ((Object_1408F2020_6*)sub_00000001408F2490((char*)pArg2))->n20 < DataTablesGetNumPlayerClass(pArg1->n3C))
        {
            nLocal6 = ((Object_1408F2020_6*)sub_00000001408F2490((char*)pArg2))->n20;
        }
        else
        {
            nLocal6 = DataTablesGetNumPlayerClass(pArg1->n3C);
        }
        int nLocal7 = nLocal6;
        if (pArg1->p00->n66 != 255 && nLocal7 != 8 && pArg1->p00->n66 != nLocal7)
        {
            return false;
        }
        return true;
    }
    return false;
}
