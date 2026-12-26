// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457B61E0;
struct Object_1457B61E0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

struct Temp_1457BE040
{
    ~Temp_1457BE040();   // 0x00000001457BE040
    void* aData[5];
};
struct Maker_1457B67D0
{
    Temp_1457BE040 Make();   // 0x00000001457B67D0
    // iblis: differs a constructor
};
struct Maker_1457B6C80
{
    Temp_1457BE040 Make();   // 0x00000001457B6C80
    // iblis: differs a constructor
};
void* sub_00000001457BD100(void*, void*);   // 0x00000001457BD100
bool sub_00000001457BE7C0(void*);   // 0x00000001457BE7C0

// 0x00000001457B61E0
void* sub_00000001457B61E0(Object_1457B61E0* pArg1, void* pArg2)
{
    sub_00000001457BD100(pArg2, (void*)&(const Temp_1457BE040&)(sub_00000001457BE7C0(&pArg1->nD0) ? ((Maker_1457B67D0*)pArg1)->Make() : ((Maker_1457B6C80*)pArg1)->Make()));
    return pArg2;
}
