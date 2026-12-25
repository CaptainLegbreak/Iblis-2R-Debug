// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B30040;
struct Object_140B311F0;
struct Object_140B33AC0;
struct Object_140B2EB70;
struct Object_140B2EB70_1;
struct Object_140B2EB70_2;
struct Object_140B2EB70_3;
struct Object_140B2EB70
{
    Object_140B2EB70() = default; Object_140B2EB70(int);
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short n06;                 // 0x06
    int n08;                            // 0x08
    int _unk0x0C;
};
struct Object_140B2EB70_1
{
    int n00;                            // 0x00
};
struct Object_140B2EB70_2
{
    void* _unk0x00[4];
};
struct Object_140B2EB70_3
{
    void* _unk0x00[2];
};

void* sub_0000000140B30040(Object_140B30040*, unsigned char);   // 0x0000000140B30040
void* sub_0000000140B311F0(Object_140B311F0*, void*, void*);   // 0x0000000140B311F0
void* sub_0000000140B31430(void*, void*, void*);   // 0x0000000140B31430
void* sub_0000000140B33AC0(Object_140B33AC0*, void*, void*);   // 0x0000000140B33AC0

// 0x0000000140B2EB70
void* sub_0000000140B2EB70(void* pArg1, unsigned char nArg2, int nArg3, unsigned short nArg4, void* pArg5)
{
    Object_140B2EB70 tLocal1;
    tLocal1.n00 = nArg3;
    tLocal1.n04 = nArg2;
    tLocal1.n06 = nArg4;
    unsigned short nLocal2;
    tLocal1.n08 = ((Object_140B2EB70_1*)sub_0000000140B31430(&nLocal2, &pArg5, 0))->n00;
    void* pLocal3 = sub_0000000140B30040((Object_140B30040*)pArg1, nArg2);
    if (pLocal3)
    {
        Object_140B2EB70_2 tLocal4;
        Object_140B2EB70_3 tLocal5;
        return sub_0000000140B33AC0((Object_140B33AC0*)pLocal3, &tLocal4, sub_0000000140B311F0((Object_140B311F0*)(&tLocal5), &nArg3, &tLocal1));
    }
}
