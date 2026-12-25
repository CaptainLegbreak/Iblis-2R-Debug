// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CAAC40;
struct Object_143CAAC40_1;
struct Object_143CAAC40_2;
struct Object_143CAAC40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
};
struct Object_143CAAC40_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_143CAAC40_2
{
    long long _unk0x00[1];
};

void* sub_0000000140504B80(void*, void*);   // 0x0000000140504B80

// 0x0000000143CAAC40
void* sub_0000000143CAAC40(Object_143CAAC40_1* pArg1, Object_143CAAC40* pArg2)
{
    void* pLocal1 = pArg1;
    sub_0000000140504B80(pLocal1, &pArg2->n00);
    *(Object_143CAAC40_2*)&pArg1->p18 = *(Object_143CAAC40_2*)&pArg2->p18;
    return pArg1;
}
