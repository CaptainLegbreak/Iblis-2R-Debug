// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140AEC670;
struct Object_140AE79A0;
struct Object_140AE79A0_1;
struct Object_140AE79A0
{
    char _unk0x00[0x12C0];
    unsigned char n12C0;                // 0x12C0
};
struct Object_140AE79A0_1
{
    void* _unk0x00[10];
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_0000000140AE9960(unsigned char, void*, int, void*, void*);   // 0x0000000140AE9960
void sub_0000000140AE9F40(unsigned char, int, void*);   // 0x0000000140AE9F40
void* sub_0000000140AEC670(Object_140AEC670*, void*, void*);   // 0x0000000140AEC670
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0

// 0x0000000140AE79A0
int sub_0000000140AE79A0(unsigned char nArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    Object_140AE79A0* pLocal1 = (Object_140AE79A0*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg4 >= sub_000000014039A0F0(&pLocal1->n12C0))
    {
        return 0;
    }
    Object_140AE79A0_1 tLocal2;
    sub_0000000140AEC670((Object_140AEC670*)(&tLocal2), pArg2, pArg3);
    int nLocal3 = sub_0000000140382210((char*)sub_000000014039A0F0(&pLocal1->n12C0) - (unsigned long long)nArg4);
    void* pLocal4 = &pLocal1->n12C0;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg4);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AE9F40, &tLocal2);
}
