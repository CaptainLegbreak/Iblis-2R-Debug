// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436CA660;
struct Object_1436CA660_2;
struct Object_1436CACC0;
struct Object_1436CACC0_1;
struct Object_1436CACC0_2;
struct Object_1436CACC0
{
    char _unk0x00[0x1B8];
    void* p1B8;                         // 0x1B8
    char _unk0x1C0[0x920];
    unsigned char nAE0;                 // 0xAE0
};
struct Object_1436CACC0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
#pragma pack(push, 1)
struct Object_1436CACC0_2
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x4];
    unsigned short n06;                 // 0x06
    char _unk0x08[0x8];
    int n10;                            // 0x10
    char _unk0x14[0xC];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x9];
    unsigned short n31;                 // 0x31
    unsigned char n33;                  // 0x33
    char _unk0x34[0x40C];
};
#pragma pack(pop)

int sub_00000001436CA660(Object_1436CA660*, unsigned char, void*, Object_1436CA660_2*);   // 0x00000001436CA660
extern "C" void* memset(void*, int, unsigned long long);
extern "C" unsigned long long strlen(const char*);
extern "C" char* strcpy(char*, const char*);

// 0x00000001436CACC0
int sub_00000001436CACC0(Object_1436CACC0* pArg1)
{
    Object_1436CACC0_1* pLocal1 = (Object_1436CACC0_1*)pArg1->p1B8;
    if (strlen((const char*)pLocal1->p08) + 1 > 0x400)
    {
        return 63;
    }
    Object_1436CACC0_2 tLocal2;
    memset(&tLocal2, 0, 0x433);
    tLocal2.n00 = 24;
    tLocal2.n01 = 255;
    unsigned long long nLocal3 = strlen((const char*)pLocal1->p08);
    tLocal2.n06 = *(unsigned short*)((char*)&nLocal3 + 0);
    tLocal2.n20 = 7;
    if (pArg1->nAE0)
    {
        tLocal2.n10 = -0x40000000;
        tLocal2.n24 = 5;
    }
    else
    {
        tLocal2.n10 = (int)0x80000000;
        tLocal2.n24 = 1;
    }
    ++nLocal3;
    tLocal2.n31 = *(unsigned short*)((char*)&nLocal3 + 0);
    strcpy((char*)(&tLocal2.n33), (const char*)pLocal1->p08);
    return sub_00000001436CA660((Object_1436CA660*)pArg1, 162, &tLocal2, (Object_1436CA660_2*)(nLocal3 + 51));
}
