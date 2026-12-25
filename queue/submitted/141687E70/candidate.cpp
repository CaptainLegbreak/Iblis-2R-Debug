// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14041E4B0;
struct Object_14041E610;
struct Object_141687E70;
struct Object_141687E70_1;
struct Object_141687E70_2;
struct Object_141687E70_3;
struct Object_141687E70_4;
struct Object_141687E70_5;
struct Object_141687E70_6;
struct Object_141687E70_7;
struct Object_141687E70_8;
struct Object_141687E70_9;
struct Object_141687E70
{
    void* p00;                          // 0x00
};
struct Object_141687E70_1
{
    char _unk0x00[0xE0];
    int nE0;                            // 0xE0
    char _unk0xE4[0x1EC];
    unsigned char n2D0;                 // 0x2D0
};
struct Object_141687E70_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
};
struct Object_141687E70_3
{
    void* p00;                          // 0x00
};
struct Object_141687E70_4
{
    void* _unk0x00[2];
};
struct Object_141687E70_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_141687E70_6
{
    void* _unk0x00[2];
};
struct Object_141687E70_7
{
    void* _unk0x00[2];
};
struct Object_141687E70_8
{
    void* _unk0x00[2];
};
struct Object_141687E70_9
{
    void* _unk0x00[2];
};

int sub_000000014041E4B0(Object_14041E4B0*);   // 0x000000014041E4B0
int sub_000000014041E610(Object_14041E610*);   // 0x000000014041E610
int sub_00000001404AA320(int*);   // 0x00000001404AA320
void* sub_000000014069E3F0(void*, void*);   // 0x000000014069E3F0
bool sub_0000000141688720(void*, int);   // 0x0000000141688720
bool sub_0000000141688980(void*, int);   // 0x0000000141688980
void* sub_000000014168C0F0(void*);   // 0x000000014168C0F0
void* sub_000000014168C240(void*);   // 0x000000014168C240

// 0x0000000141687E70
bool sub_0000000141687E70(Object_141687E70_1* pArg1, int nArg2)
{
    while (sub_0000000141688720(pArg1, nArg2))
    {
        unsigned char nLocal1 = (unsigned char)sub_0000000141688980(pArg1, nArg2);
        if (!nLocal1)
        {
            break;
        }
    }
    void* pLocal2 = ((Object_141687E70*)sub_000000014168C240(&pArg1->n2D0))->p00;
    Object_141687E70_2 tLocal3;
    sub_000000014069E3F0(pLocal2, &tLocal3);
    void* pLocal4 = ((Object_141687E70_3*)sub_000000014168C0F0(&pArg1->n2D0))->p00;
    Object_141687E70_4 tLocal5;
    sub_000000014069E3F0(pLocal4, &tLocal5);
    Object_141687E70_7 tLocal8;
    Object_141687E70_6 tLocal7;
    int nLocal6 = pArg1->nE0 == 2 ? tLocal3.n04 - ((Object_141687E70_5*)sub_000000014069E3F0(pArg1, &tLocal7))->n04 : tLocal3.n00 - ((Object_141687E70_5*)sub_000000014069E3F0(pArg1, &tLocal8))->n00;
    int nLocal9;
    if (pArg1->nE0 == 2)
    {
        Object_141687E70_8 tLocal10;
        nLocal9 = sub_000000014041E4B0((Object_14041E4B0*)sub_000000014069E3F0(pArg1, &tLocal10)) - sub_000000014041E4B0((Object_14041E4B0*)(&tLocal5));
    }
    else
    {
        Object_141687E70_9 tLocal11;
        nLocal9 = sub_000000014041E610((Object_14041E610*)sub_000000014069E3F0(pArg1, &tLocal11)) - sub_000000014041E610((Object_14041E610*)(&tLocal5));
    }
    int nLocal12 = nLocal9;
    if (sub_00000001404AA320(&nLocal12) < sub_00000001404AA320(&nLocal6))
    {
        int nLocal13 = pArg1->nE0 == 2 ? 1 : 3;
        return sub_0000000141688980(pArg1, nLocal13);
    }
    int nLocal14 = pArg1->nE0 == 2 ? 0 : 2;
    return sub_0000000141688980(pArg1, nLocal14);
}
