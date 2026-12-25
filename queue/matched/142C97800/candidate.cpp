// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C97800;
struct Object_142C97800
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    char _unk0x06[0x2];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
};

void sub_00000001405BB990(void*);   // 0x00000001405BB990
void sub_0000000142C8AAB0(void*, void*);   // 0x0000000142C8AAB0

// 0x0000000142C97800
void* sub_0000000142C97800(Object_142C97800* pArg1)
{
    pArg1->n00 = 1;
    pArg1->n04 = 0;
    pArg1->n05 = 0;
    sub_00000001405BB990(&pArg1->n08);
    void* pLocal1 = &pArg1->n30;
    sub_0000000142C8AAB0(pLocal1, 0);
    return pArg1;
}
