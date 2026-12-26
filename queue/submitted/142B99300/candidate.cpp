// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1413AD9E0;
struct Object_142F16CE0;
struct Object_142B99300;
struct Object_142B99300_1;
struct Object_142B99300
{
    void* _unk0x00[24];
};
struct Object_142B99300_1
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0xB7];
    unsigned char nE0;                  // 0xE0
};

struct Temp_140366EE0
{
    Temp_140366EE0(void*);   // 0x000000014052EE20
    // iblis: differs a constructor
    ~Temp_140366EE0();   // 0x0000000140366EE0
    alignas(8) char aData[192];
};
Temp_140366EE0 Made_140354F20(void*, void*);   // 0x0000000140354F20
// iblis: differs a constructor
extern char g_0000000147978CB2[];   // 0x0000000147978CB2
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000140F67B60(void*, void*);   // 0x0000000140F67B60
void* MoveFrom(void*, void*);   // 0x0000000140FA5040
void* sub_00000001413AD9E0(Object_1413AD9E0*);   // 0x00000001413AD9E0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142F16CE0(Object_142F16CE0*, unsigned char, unsigned char);   // 0x0000000142F16CE0
extern "C" int strcmp(const char*, const char*);

// 0x0000000142B99300
void sub_0000000142B99300(void* pArg1, int nArg2)
{
    Object_142B99300 tLocal1;
    unsigned char nLocal2;
    sub_0000000140354F20(&tLocal1, g_0000000147978CB2, Allocator_143E5C680(&nLocal2));
    if (nArg2 > 0)
    {
        unsigned char nLocal3;
        MoveFrom(&tLocal1, (void*)&(const Temp_140366EE0&)(!strcmp((const char*)((long long*)pArg1)[0], "Default") ? Temp_140366EE0(&((Object_142B99300_1*)sub_00000001413AD9E0((Object_1413AD9E0*)sub_0000000142B78350()))->nE0) : Made_140354F20((void*)((long long*)pArg1)[0], Allocator_143E5C680(&nLocal3))));
    }
    sub_0000000140F67B60(&((Object_142B99300_1*)sub_00000001413AD9E0((Object_1413AD9E0*)sub_0000000142B78350()))->n28, &tLocal1);
    void* pLocal4 = sub_0000000142B78350();
    sub_0000000142F16CE0((Object_142F16CE0*)pLocal4, 1, 1);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
