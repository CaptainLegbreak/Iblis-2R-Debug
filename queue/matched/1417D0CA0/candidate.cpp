// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417D0CA0;
struct Object_1417D0CA0_1;
struct Object_1417D0CA0_2;
struct Object_1417D0CA0_3;
struct Object_1417D0CA0
{
    void* _unk0x00[3];
};
struct Object_1417D0CA0_1
{
    void* _unk0x00[4];
};
struct Object_1417D0CA0_2
{
    void* _unk0x00[8];
};
struct Object_1417D0CA0_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_00000001412D3E60(void*, void*);   // 0x00000001412D3E60
void* sub_00000001417D3C40(void*);   // 0x00000001417D3C40
void* sub_00000001417D4770(void*, void*);   // 0x00000001417D4770
void sub_00000001417D4AA0(void*, void*, void*);   // 0x00000001417D4AA0

// 0x00000001417D0CA0
unsigned char sub_00000001417D0CA0(void* pArg1, int nArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = pArg1;
    Object_1417D0CA0 tLocal3;
    sub_00000001417D4AA0(pLocal2, &tLocal3, &nArg2);
    void* pLocal4 = pArg1;
    Object_1417D0CA0_1 tLocal5;
    if (sub_00000001412D3E60(&tLocal3, sub_00000001417D4770(pLocal4, &tLocal5)))
    {
        *(Object_1417D0CA0_2*)pArg3 = *(Object_1417D0CA0_2*)(&((Object_1417D0CA0_3*)sub_00000001417D3C40(&tLocal3))->n10);
        nLocal1 = 1;
    }
    return (unsigned char)nLocal1;
}
