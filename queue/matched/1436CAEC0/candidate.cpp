// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436CA660;
struct Object_1436CA660_2;
struct Object_1436CAEC0;
struct Object_1436CAEC0_1;
struct Object_1436CAEC0_2;
struct Object_1436CAEC0
{
    char _unk0x00[0x158];
    void* p158;                         // 0x158
    char _unk0x160[0x58];
    void* p1B8;                         // 0x1B8
};
#pragma pack(push, 1)
struct Object_1436CAEC0_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x3];
    unsigned short n05;                 // 0x05
    int n07;                            // 0x07
    unsigned short n0B;                 // 0x0B
    unsigned short n0D;                 // 0x0D
    char _unk0x0F[0x6];
    int n15;                            // 0x15
    char _unk0x19[0x7];
};
#pragma pack(pop)
struct Object_1436CAEC0_2
{
    char _unk0x00[0x12];
    unsigned short n12;                 // 0x12
};

int sub_00000001436CA660(Object_1436CA660*, unsigned char, void*, Object_1436CA660_2*);   // 0x00000001436CA660
extern "C" void* memset(void*, int, unsigned long long);

// 0x00000001436CAEC0
int sub_00000001436CAEC0(Object_1436CAEC0* pArg1)
{
    Object_1436CAEC0_2* pLocal1 = (Object_1436CAEC0_2*)pArg1->p1B8;
    void* pLocal2 = pArg1->p158;
    Object_1436CAEC0_1 tLocal3;
    memset(&tLocal3, 0, 27);
    tLocal3.n00 = 12;
    tLocal3.n01 = 255;
    tLocal3.n05 = pLocal1->n12;
    tLocal3.n07 = *(int*)((char*)&pLocal2 + 0);
    tLocal3.n15 = (int)((long long)pLocal2 >> 32);
    tLocal3.n0D = 0x8000;
    tLocal3.n0B = 0x8000;
    return sub_00000001436CA660((Object_1436CA660*)pArg1, 46, &tLocal3, (Object_1436CA660_2*)27);
}
