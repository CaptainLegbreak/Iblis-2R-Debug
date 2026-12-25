// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140AE9B10;
struct Object_140AEC770;
struct Object_140AE7590;
struct Object_140AE7590_1;
struct Object_140AE7590
{
    char _unk0x00[0x138];
    unsigned char n138;                 // 0x138
};
struct Object_140AE7590_1
{
    void* _unk0x00[10];
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int sub_0000000140AE9960(unsigned char, void*, int, void*, void*);   // 0x0000000140AE9960
int sub_0000000140AE9B10(unsigned char, int, Object_140AE9B10*);   // 0x0000000140AE9B10
void* sub_0000000140AEC770(Object_140AEC770*, void*, int, int);   // 0x0000000140AEC770
void* sub_0000000140AEC9F0(void*, void*);   // 0x0000000140AEC9F0

// 0x0000000140AE7590
int sub_0000000140AE7590(unsigned char nArg1, void* pArg2, unsigned int nArg3, int nArg4, int nArg5)
{
    Object_140AE7590* pLocal1 = (Object_140AE7590*)DataTablesGetInstance(nArg1);
    if ((void*)(unsigned long long)nArg3 >= sub_000000014039A0F0(&pLocal1->n138))
    {
        return 0;
    }
    Object_140AE7590_1 tLocal2;
    sub_0000000140AEC770((Object_140AEC770*)(&tLocal2), pArg2, nArg4, nArg5);
    int nLocal3 = sub_0000000140382210((char*)sub_000000014039A0F0(&pLocal1->n138) - (unsigned long long)nArg3);
    void* pLocal4 = &pLocal1->n138;
    void* pLocal5 = sub_0000000140AEC9F0(pLocal4, (void*)(unsigned long long)nArg3);
    return sub_0000000140AE9960(nArg1, pLocal5, nLocal3, (void*)sub_0000000140AE9B10, &tLocal2);
}
