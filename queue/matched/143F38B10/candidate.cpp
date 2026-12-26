// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record1403C3FE0Strc;
struct Object_143F38B10;
struct Object_143F38B10
{
    char _unk0x00[0x2A8];
    void* p2A8;                         // 0x2A8
};

struct Temp_140335510
{
    Temp_140335510(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
Temp_140335510 Made_140339830();   // 0x0000000140339830
// iblis: differs a constructor
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void** sub_0000000140479AF0(D2Record1403C3FE0Strc*);   // 0x0000000140479AF0
void* sub_0000000143F1D4A0(void*);   // 0x0000000143F1D4A0

// 0x0000000143F38B10
void* sub_0000000143F38B10(Object_143F38B10* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p2A8 ? sub_0000000143F1D4A0(pArg1->p2A8) : 0;
    D2Value1414FAA90Strc(pArg2, (void*)&(const Temp_140335510&)(pLocal1 ? Temp_140335510(sub_0000000140479AF0((D2Record1403C3FE0Strc*)pLocal1)) : Made_140339830()));
    return pArg2;
}
