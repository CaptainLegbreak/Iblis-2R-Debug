// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14342CCD0;
struct Object_14342CD80;
struct Object_1434348E0;
struct Object_14342CA70;
struct Object_14342CA70_1;
struct Object_14342CA70_2;
struct Object_14342CA70
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    char _unk0x28[0x10];
    void* p38;                          // 0x38
};
struct Object_14342CA70_1
{
    unsigned short n00;                 // 0x00
};
struct Object_14342CA70_2
{
    unsigned short n00;                 // 0x00
};

void sub_000000014342CCD0(Object_14342CCD0*);   // 0x000000014342CCD0
bool sub_000000014342CD80(Object_14342CD80*);   // 0x000000014342CD80
void sub_00000001434348E0(Object_1434348E0*);   // 0x00000001434348E0
void sub_00000001434349A0(short*, unsigned int);   // 0x00000001434349A0

// 0x000000014342CA70
void sub_000000014342CA70(Object_14342CA70* pArg1, unsigned int nArg2, unsigned char nArg3)
{
    sub_00000001434348E0((Object_1434348E0*)pArg1);
    sub_000000014342CCD0((Object_14342CCD0*)pArg1);
    while (sub_000000014342CD80((Object_14342CD80*)pArg1) > nArg3)
    {
    }
    Object_14342CA70_2* pLocal1 = (Object_14342CA70_2*)pArg1->p20;
    Object_14342CA70_1* pLocal2 = (Object_14342CA70_1*)(pArg1->p20 = &((short*)pArg1->p20)[nArg2 <= 0xFFFF ? 1 : 2]);
    do
    {
        pLocal1 = (Object_14342CA70_2*)((char*)pLocal1 - 2);
        pLocal2 = (Object_14342CA70_1*)((char*)pLocal2 - 2);
        pLocal2->n00 = pLocal1->n00;
    } while (pArg1->p38 != pLocal1);
    sub_00000001434349A0((short*)pLocal1, nArg2);
    if (nArg3 <= 1)
    {
        pArg1->p18 = pLocal2;
    }
}
