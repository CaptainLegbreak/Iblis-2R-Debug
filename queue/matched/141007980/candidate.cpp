// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140FFCDC0;
struct Object_141007980;
struct Object_141007980_1;
struct Object_141007980
{
    char _unk0x00[0x260];
    unsigned char n260;                 // 0x260
};
struct Object_141007980_1
{
    void* _unk0x00[2];
};
struct Interface_141007980
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29(void*, void*, void*);
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*, int, int, int, void*);
};

extern char g_000000014A96B5F0[];   // 0x000000014A96B5F0
extern Object_140FFCDC0* g_000000014AFC50B8;   // 0x000000014AFC50B8
void* sub_0000000141024B10(void*);   // 0x0000000141024B10
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350

// 0x0000000141007980
void* sub_0000000141007980(void* pArg1, unsigned char nArg2)
{
    void* pLocal1 = 0;
    void* pLocal2 = nArg2 ? (void*)(&((Object_141007980*)sub_0000000141024B10(sub_0000000142B78350()))->n260) : (void*)g_000000014A96B5F0;
    void* pLocal3 = pLocal2;
    Object_141007980_1 tLocal4;
    ((Interface_141007980*)g_000000014AFC50B8)->vf29(&tLocal4, pLocal3, &pLocal1);
    ((Interface_141007980*)g_000000014AFC50B8)->vf32(pLocal1, 0, 0, 1, &pArg1);
    return pLocal1;
}
