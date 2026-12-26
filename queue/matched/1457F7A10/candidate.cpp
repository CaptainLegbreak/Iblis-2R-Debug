// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457F7A10;
struct Object_1457F7A10
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};

struct Temp_1457F9B10
{
    Temp_1457F9B10(void*);   // 0x00000001457F97D0
    ~Temp_1457F9B10();   // 0x00000001457F9B10
    alignas(8) char aData[16];
};
Temp_1457F9B10 Made_1457F9840();   // 0x00000001457F9840
void* sub_0000000140379D00(void**, void**, void*);   // 0x0000000140379D00
bool sub_0000000140A1C200(void*);   // 0x0000000140A1C200
void* sub_0000000143D42BD0(void*);   // 0x0000000143D42BD0
void sub_00000001457F9730(void*, void*);   // 0x00000001457F9730

// 0x00000001457F7A10
void* sub_00000001457F7A10(Object_1457F7A10* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_00000001457F9730(pArg2, (void*)&(const Temp_1457F9B10&)(sub_0000000140A1C200(&pArg1->nC8) ? Temp_1457F9B10(sub_0000000140379D00(&pLocal1, (void**)sub_0000000143D42BD0(&pArg1->nC8), 0)) : Made_1457F9840()));
    return pArg2;
}
