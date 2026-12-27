// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2DataTablesStrc;
struct Object_140931F80_1;
struct Object_140931F80_2;
struct Object_140931F80_3;
struct Object_140931F80_4;
struct BinField
{
    const char* szName;
    int nType;
    int nLength;
    long long nOffset;
    void* pLink;
};
struct D2DataTablesStrc
{
    char _unk0x00[0x12D8];
    unsigned char n12D8;                // 0x12D8
    char _unk0x12D9[0x17];
    void* p12F0;                        // 0x12F0
    int n12F8;                          // 0x12F8
};
struct Object_140931F80_1
{
    void* _unk0x00[3];
};
struct Object_140931F80_2
{
    void* _unk0x00[4];
};
struct Object_140931F80_3
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};
struct Object_140931F80_4
{
    void* _unk0x00[4];
};

void* sub_0000000140512730(unsigned char, int);   // 0x0000000140512730
// iblis: differs the caller takes 8 bytes
int DataTablesGetNumPetTypes(unsigned char);   // 0x000000014069E2F0
void* sub_000000014085FA60(void*);   // 0x000000014085FA60
void sub_000000014085FAD0(void*);   // 0x000000014085FAD0
void sub_00000001408618D0(void*, void*);   // 0x00000001408618D0
// iblis: differs the types here are placeholders, and the code is the same
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
unsigned short sub_0000000140924FB0(void*);   // 0x0000000140924FB0
void* sub_000000014093C050(void*, unsigned char, void*, void*);   // 0x000000014093C050
void sub_0000000140941A10(void*, void*, void*);   // 0x0000000140941A10
void sub_0000000140947E70(void*);   // 0x0000000140947E70
void sub_0000000140949950(void*, void*);   // 0x0000000140949950
int sub_000000014095DD40(void*);   // 0x000000014095DD40
void* sub_00000001419D8A80(void*, int);   // 0x00000001419D8A80

// 0x0000000140931F80
void DATATBLS_LoadPetTypeTxt(unsigned char nArg1)
{
    D2DataTablesStrc* pLocal1 = (D2DataTablesStrc*)DataTablesGetInstance(nArg1);
    BinField aLocal3[] = 
    {
        {"pet type", 18, 0, 0, &pLocal1->p12F0},
        {"group", 3, 0, 12, nullptr},
        {"pool", 2, 0, 8, nullptr},
        {"basemax", 3, 0, 14, nullptr},
        {"warp", 29, 0, 4, nullptr},
        {"range", 29, 1, 4, nullptr},
        {"partysend", 29, 2, 4, nullptr},
        {"unsummon", 29, 3, 4, nullptr},
        {"automap", 29, 4, 4, nullptr},
        {"drawhp", 29, 5, 4, nullptr},
        {"icontype", 4, 0, 18, nullptr},
        {"baseicon", 1, 32, 19, nullptr},
        {"mclass1", 3, 0, 182, nullptr},
        {"micon1", 1, 32, 51, nullptr},
        {"overridename1", 24, 0, 192, (void*)sub_0000000140924FB0},
        {"mclass2", 3, 0, 184, nullptr},
        {"micon2", 1, 32, 83, nullptr},
        {"overridename2", 24, 0, 194, (void*)sub_0000000140924FB0},
        {"mclass3", 3, 0, 186, nullptr},
        {"micon3", 1, 32, 115, nullptr},
        {"overridename3", 24, 0, 196, (void*)sub_0000000140924FB0},
        {"mclass4", 3, 0, 188, nullptr},
        {"micon4", 1, 32, 147, nullptr},
        {"overridename4", 24, 0, 198, (void*)sub_0000000140924FB0},
        {"name", 24, 0, 16, (void*)sub_0000000140924FB0},
        {"end", 0, 0, 0, nullptr}
    };
    pLocal1->p12F0 = sub_00000001419D8A80((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\DataTbls\\DataTbls.cpp", 0x69C);
    Object_140931F80_1 tLocal2;
    sub_0000000140949950(&pLocal1->n12D8, sub_000000014093C050(&tLocal2, nArg1, (void*)"pettype", aLocal3));
    sub_0000000140947E70(&tLocal2);
    Object_140931F80_2 tLocal4;
    sub_000000014085FA60(&tLocal4);
    sub_00000001408618D0(&tLocal4, (void*)(long long)DataTablesGetNumPetTypes(nArg1));
    int nLocal5 = 0;
    for (; nLocal5 < DataTablesGetNumPetTypes(nArg1); ++nLocal5)
    {
        Object_140931F80_3* pLocal6 = (Object_140931F80_3*)sub_0000000140512730(nArg1, nLocal5);
        if (!pLocal6)
        {
            continue;
        }
        int nLocal7 = pLocal6->n08;
        if (!nLocal7)
        {
            continue;
        }
        Object_140931F80_4 tLocal8;
        sub_0000000140941A10(&tLocal4, &tLocal8, &nLocal7);
    }
    pLocal1->n12F8 = sub_000000014095DD40(&tLocal4);
    sub_000000014085FAD0(&tLocal4);
}
