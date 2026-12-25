// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B16AD0;
struct Object_140B16D90;
struct Object_140B16D90_1;
struct Object_140B16D90
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_140B16D90_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140B16AD0(Object_140B16AD0*);   // 0x0000000140B16AD0
void* sub_0000000140B17BD0(void*);   // 0x0000000140B17BD0
void sub_0000000140B17F90(void*, void*, void*);   // 0x0000000140B17F90

// 0x0000000140B16D90
void* sub_0000000140B16D90(Object_140B16D90* pArg1)
{
    Object_140B16D90_1* pLocal1 = (Object_140B16D90_1*)sub_0000000140B17BD0(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)512, pLocal1);
    sub_0000000140B16AD0((Object_140B16AD0*)pLocal2);
    sub_0000000140B17F90(pArg1, pLocal1, &pArg1->n08);
    return &pLocal1->n10;
}
