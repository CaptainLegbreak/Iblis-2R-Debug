// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140959EF0;
struct Object_140930700;
struct Object_140930700_1;
struct Object_140930700
{
    void* _unk0x00[3];
};
struct Object_140930700_1
{
    char _unk0x00[0x290];
    unsigned char n290;                 // 0x290
};

void* sub_000000014041C290(void*, void*);   // 0x000000014041C290
void* sub_000000014041C2F0(void*);   // 0x000000014041C2F0
void sub_000000014041C640(void*);   // 0x000000014041C640
void* sub_00000001405780A0(void*);   // 0x00000001405780A0
void* sub_000000014070BFD0(void*, void*);   // 0x000000014070BFD0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
void sub_0000000140959EF0(Object_140959EF0*, void*);   // 0x0000000140959EF0
void sub_000000014095B030(void*, void*);   // 0x000000014095B030

// 0x0000000140930700
void* sub_0000000140930700(void* pArg1, unsigned char nArg2, int nArg3)
{
    Object_140930700_1* pLocal1 = (Object_140930700_1*)DataTablesGetInstance(nArg2);
    Object_140930700 tLocal2;
    sub_000000014041C2F0(&tLocal2);
    sub_000000014095B030(&tLocal2, sub_00000001405780A0(&pLocal1->n290));
    unsigned long long nLocal3 = 0;
    for (; (void*)nLocal3 < sub_00000001405780A0(&pLocal1->n290); ++nLocal3)
    {
        void* pLocal4 = &pLocal1->n290;
        void* pLocal5 = sub_000000014070BFD0(pLocal4, (void*)nLocal3);
        if ((short)(*(unsigned short*)((char*)pLocal5 + (long long)nArg3)) > 0)
        {
            unsigned short nLocal6 = *(unsigned short*)((char*)&nLocal3 + 0);
            sub_0000000140959EF0((Object_140959EF0*)(&tLocal2), &nLocal6);
        }
    }
    sub_000000014041C290(pArg1, &tLocal2);
    sub_000000014041C640(&tLocal2);
    return pArg1;
}
