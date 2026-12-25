// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B29D00;
struct Object_140B29D00_1;
struct Object_140B29D00_2;
struct Object_140B29D00_3;
struct Object_140B29D00_4;
struct Object_140B29D00_5;
struct Object_140B29D00_6;
struct Object_140B29D00
{
    Object_140B29D00_1* p00;            // 0x00
};
struct Object_140B29D00_2
{
    long long _unk0x00[3];
};
struct Object_140B29D00_1
{
    char _unk0x00[0x8];
    Object_140B29D00_2 a08[1];
};
struct Object_140B29D00_3
{
    unsigned int n00;                   // 0x00
};
struct Object_140B29D00_4
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
};
struct Object_140B29D00_5
{
    char _unk0x00[0x14];
    int n14;                            // 0x14
};
struct Object_140B29D00_6
{
    int n00;                            // 0x00
};

void* sub_0000000140B27830(void*, void*);   // 0x0000000140B27830
void* sub_0000000140B2A3D0(void*);   // 0x0000000140B2A3D0
void sub_0000000140B2A400(void*, void*);   // 0x0000000140B2A400

// 0x0000000140B29D00
void sub_0000000140B29D00(Object_140B29D00* pArg1, Object_140B29D00_3* pArg2, Object_140B29D00_6* pArg3, void* pArg4)
{
    Object_140B29D00_5* pLocal1 = (Object_140B29D00_5*)(&pArg1->p00->a08[pArg2->n00]);
    Object_140B29D00_4* pLocal2 = (Object_140B29D00_4*)sub_0000000140B27830(pArg2, (void*)1);
    for (; pLocal2 != sub_0000000140B2A3D0(pArg4); pLocal2 = (Object_140B29D00_4*)(&pLocal2->n08))
    {
        pLocal2->n04 -= pLocal1->n14;
    }
    pArg3->n00 -= pLocal1->n14;
    sub_0000000140B2A400(pArg4, pArg2);
}
