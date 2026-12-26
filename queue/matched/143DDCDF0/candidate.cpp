// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143DDCDF0;
struct Object_143DDCDF0_1;
struct Object_143DDCDF0
{
    char _unk0x00[0xEA98];
    unsigned char nEA98;                // 0xEA98
    char _unk0xEA99[0xAF];
    unsigned char nEB48;                // 0xEB48
    char _unk0xEB49[0x64];
    unsigned char nEBAD;                // 0xEBAD
};
struct Object_143DDCDF0_1
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

struct Temp_140335510
{
    Temp_140335510(void*);   // 0x0000000143C5C4B0
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
Temp_140335510 Made_1403353E0(void*, void*);   // 0x00000001403353E0
// iblis: differs a constructor
extern char g_0000000148770CFF[];   // 0x0000000148770CFF
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void sub_0000000143C65A40(void*, void*);   // 0x0000000143C65A40

// 0x0000000143DDCDF0
void sub_0000000143DDCDF0(Object_143DDCDF0_1* pArg1, Object_143DDCDF0* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143C65A40((void*)&(const Temp_140335510&)(pArg2->nEBAD ? Temp_140335510(&pArg2->nEA98) : Made_1403353E0(g_0000000148770CFF, Allocator_143E5C680(&nLocal1))), &pArg2->nEB48);
    pArg1->n08 = 2;
}
