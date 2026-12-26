// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1457E7A00;
struct Object_1457E7A00
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x2B];
    unsigned char n58;                  // 0x58
};

struct Temp_140335510
{
    Temp_140335510(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Maker_1457E8EF0
{
    Temp_140335510 Make(void*);   // 0x00000001457E8EF0
    // iblis: differs a constructor
};
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950

// 0x00000001457E7A00
void* sub_00000001457E7A00(Object_1457E7A00* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1;
    Lock_143E5C680(&pLocal1, &pArg1->n58);
    sub_0000000140335390(pArg2, (void*)&(const Temp_140335510&)(*(volatile bool*)&pArg1->n2C ? ((Maker_1457E8EF0*)pArg1)->Make(pArg3) : Temp_140335510(pArg4)));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    return pArg2;
}
