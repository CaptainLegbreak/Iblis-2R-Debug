// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143F56650;
struct Object_143F56650
{
    char _unk0x00[0xBD0];
    unsigned char nBD0;                 // 0xBD0
    char _unk0xBD1[0x2F];
    unsigned char nC00;                 // 0xC00
};

struct Temp_140335510
{
    Temp_140335510(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Maker_143F540B0
{
    Temp_140335510 Make();   // 0x0000000143F540B0
    // iblis: differs a constructor
};
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001403975D0(void*);   // 0x00000001403975D0

// 0x0000000143F56650
void* sub_0000000143F56650(Object_143F56650* pArg1, void* pArg2)
{
    D2Value1414FAA90Strc(pArg2, (void*)&(const Temp_140335510&)(pArg1->nC00 && !sub_00000001403975D0(&pArg1->nBD0) ? Temp_140335510(&pArg1->nBD0) : ((Maker_143F540B0*)pArg1)->Make()));
    return pArg2;
}
