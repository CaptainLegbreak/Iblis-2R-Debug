// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B7E180;
struct Object_140B7E180_1;
struct Object_140B7E180_2;
struct Object_140B7E180_3;
struct Object_140B7E180_4;
struct Object_140B7E180_5;
struct Object_140B7E180_6;
struct Object_140B7E180_7;
struct Object_140B7E180_8;
struct Object_140B7E180
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
};
struct Object_140B7E180_1
{
    int n00;                            // 0x00
};
struct Object_140B7E180_2
{
    unsigned char n00;                  // 0x00
};
struct Object_140B7E180_4
{
    int _unk0x00[1];
};
struct Object_140B7E180_3
{
    char _unk0x00[0x4];
    Object_140B7E180_4 a04[1];
};
struct Object_140B7E180_6
{
    int _unk0x00[1];
};
struct Object_140B7E180_5
{
    char _unk0x00[0x4];
    Object_140B7E180_6 a04[1];
};
struct Object_140B7E180_7
{
    int n00;                            // 0x00
};
struct Object_140B7E180_8
{
    unsigned char n00;                  // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B7E180
void sub_0000000140B7E180(Object_140B7E180_5* pArg1, Object_140B7E180_1* pArg2, Object_140B7E180_7* pArg3, int nArg4, Object_140B7E180* pArg5, int nArg6)
{
    int nLocal1 = pArg5->n04 - (nArg6 - pArg2->n00) - 1;
    memcpy(&((Object_140B7E180_2*)(&((Object_140B7E180_3*)((int*)pArg1 + nArg6))->a04[nLocal1]))->n00, &pArg1->a04[nArg6], (long long)(pArg3->n00 - nArg6 - 1) << 2);
    memcpy(&((Object_140B7E180_8*)((int*)pArg1 + pArg2->n00))->n00, &pArg5->n30, (long long)pArg5->n04 << 2);
    pArg3->n00 += nLocal1;
    pArg2->n00 = nArg6 + nLocal1 + 1;
}
