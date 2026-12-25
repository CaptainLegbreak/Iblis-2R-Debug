// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404F7B60;
struct Object_1404F7B60_1;
struct Object_1404F7B60
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
    char _unk0x0B[0x3C];
    unsigned char n47;                  // 0x47
    char _unk0x48[0x108];
};
struct Object_1404F7B60_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    unsigned char n0A;                  // 0x0A
};

void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
unsigned long long SStrLen(char const*);   // 0x00000001403B7930
void sub_00000001405F9360(void*);   // 0x00000001405F9360

// 0x00000001404F7B60
void Handle_SCMD_CHATSTART(void* pArg1)
{
    Object_1404F7B60_1* pLocal1 = (Object_1404F7B60_1*)pArg1;
    Object_1404F7B60 tLocal2;
    tLocal2.n00 = pLocal1->n00;
    tLocal2.n01 = pLocal1->n01;
    tLocal2.n02 = pLocal1->n02;
    tLocal2.n03 = pLocal1->n03;
    tLocal2.n04 = pLocal1->n04;
    tLocal2.n08 = pLocal1->n08;
    tLocal2.n09 = pLocal1->n09;
    void* pLocal3 = &pLocal1->n0A;
    SStrCopySafe(&tLocal2.n0A, pLocal3, (void*)61);
    pLocal3 = (char*)pLocal3 + SStrLen((char const*)pLocal3) + 1;
    SStrCopySafe(&tLocal2.n47, pLocal3, (void*)256);
    sub_00000001405F9360(&tLocal2);
}
