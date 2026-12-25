// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14353BF60;
struct Object_14353BF60_1;
struct Object_14353BF60_2;
struct Object_14353BF60
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    void* p10;                          // 0x10
    int n18;                            // 0x18
};
struct Object_14353BF60_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                  // 0x10
};
struct Object_14353BF60_2
{
    int n00;                            // 0x00
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x000000014353BF60
bool sub_000000014353BF60(Object_14353BF60* pArg1, Object_14353BF60_1* pArg2, Object_14353BF60_2* pArg3)
{
    memcpy(&pArg1->n00, pArg2, 16);
    pArg2 = (Object_14353BF60_1*)(&pArg2->n10);
    pArg1->n18 = ((unsigned char*)pArg2)[0] << 24 | ((unsigned char*)pArg2)[1] << 16 | ((unsigned char*)pArg2)[2] << 8 | ((unsigned char*)pArg2)[3];
    pArg2 = (Object_14353BF60_1*)(&pArg2->n04);
    if (pArg1->n18 == -1)
    {
        pArg3->n00 = 0;
        return true;
    }
    pArg1->p10 = (void*)((unsigned long long)(unsigned int)((unsigned char*)pArg2)[0] << 32 | (unsigned long long)(unsigned int)((unsigned char*)pArg2)[1] << 24 | (unsigned long long)(unsigned int)((unsigned char*)pArg2)[2] << 16 | (unsigned long long)(unsigned int)((unsigned char*)pArg2)[3] << 8 | (unsigned long long)(unsigned int)((unsigned char*)pArg2)[4]);
    pArg3->n00 = 25;
    return true;
}
