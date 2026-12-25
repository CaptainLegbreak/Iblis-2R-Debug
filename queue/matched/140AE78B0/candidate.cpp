// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140AEC890;
struct Object_140AE78B0;
struct Object_140AE78B0_1;
struct Object_140AE78B0
{
    char _unk0x00[0xD90];
    unsigned char nD90;                 // 0xD90
};
struct Object_140AE78B0_1
{
    void* _unk0x00[10];
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_0000000140AE9960(unsigned char, void*, int, void*, void*);   // 0x0000000140AE9960
void sub_0000000140AEA000(unsigned char, int, void*);   // 0x0000000140AEA000
void* sub_0000000140AEC890(Object_140AEC890*, void*);   // 0x0000000140AEC890
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0

// 0x0000000140AE78B0
int sub_0000000140AE78B0(unsigned char nArg1, void* pArg2, unsigned int nArg3)
{
    Object_140AE78B0* pLocal1 = (Object_140AE78B0*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg3 >= sub_000000014039A0F0(&pLocal1->nD90))
    {
        return 0;
    }
    Object_140AE78B0_1 tLocal2;
    sub_0000000140AEC890((Object_140AEC890*)(&tLocal2), pArg2);
    int nLocal3 = sub_0000000140382210((char*)sub_000000014039A0F0(&pLocal1->nD90) - (unsigned long long)nArg3);
    void* pLocal4 = &pLocal1->nD90;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg3);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AEA000, &tLocal2);
}
