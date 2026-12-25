// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140AEC430;
struct Object_140AE77B0;
struct Object_140AE77B0_1;
struct Object_140AE77B0
{
    char _unk0x00[0x228];
    unsigned char n228;                 // 0x228
};
struct Object_140AE77B0_1
{
    void* _unk0x00[10];
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_0000000140AE9960(unsigned char, void*, int, void*, void*);   // 0x0000000140AE9960
int sub_0000000140AE9E80(unsigned char, int, void*);   // 0x0000000140AE9E80
void* sub_0000000140AEC430(Object_140AEC430*, void*, void*);   // 0x0000000140AEC430
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0

// 0x0000000140AE77B0
int sub_0000000140AE77B0(unsigned char nArg1, void* pArg2, void* pArg3, unsigned int nArg4)
{
    Object_140AE77B0* pLocal1 = (Object_140AE77B0*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg4 >= sub_000000014039A0F0(&pLocal1->n228))
    {
        return 0;
    }
    Object_140AE77B0_1 tLocal2;
    sub_0000000140AEC430((Object_140AEC430*)(&tLocal2), pArg2, pArg3);
    int nLocal3 = sub_0000000140382210((char*)sub_000000014039A0F0(&pLocal1->n228) - (unsigned long long)nArg4);
    void* pLocal4 = &pLocal1->n228;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg4);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AE9E80, &tLocal2);
}
