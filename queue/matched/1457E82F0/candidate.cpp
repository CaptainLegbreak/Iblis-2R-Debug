// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct sub_000000014033A950_Object;
struct Object_1457E82F0;
struct Object_1457E82F0_1;
struct Object_1457E82F0
{
    long long _unk0x00[5];
};
struct Object_1457E82F0_1
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x2B];
    unsigned char n58;                  // 0x58
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* c_str(void*);   // 0x000000014033DC20
extern "C" int _stricmp(const char*, const char*);
void sub_00000001457E8110(void*, void*);   // 0x00000001457E8110

// 0x00000001457E82F0
unsigned char sub_00000001457E82F0(Object_1457E82F0_1* pArg1)
{
    Object_1457E82F0 tLocal1;
    sub_00000001457E8110(pArg1, &tLocal1);
    void* pLocal2;
    Lock_143E5C680(&pLocal2, &pArg1->n58);
    if (!*(volatile bool*)&pArg1->n2C)
    {
        unsigned char nLocal3 = 0;
        sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
        FreeBuffer(*(Buffer*)(&tLocal1));
        return (unsigned char)nLocal3;
    }
    bool nLocal4 = !_stricmp("Server", (const char*)c_str(&tLocal1));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return (unsigned char)nLocal4;
}
