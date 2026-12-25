// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_143680410)(void*);
struct Object_143680410;
struct Object_143680410_1;
struct Object_143682BB0;
struct Object_143680410_1
{
    char _unk0x00[0x10];
    Fn_143680410 p10;                       // 0x10
};
struct Object_143680410
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x20];
    Object_143682BB0* p40;                  // 0x40
    char _unk0x48[0x8];
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    char _unk0x60[0x18];
    long long n78;                          // 0x78
    char _unk0x80[0x18];
    Object_143680410_1* p98;                // 0x98
};

extern char g_0000000149ADCD10[];   // 0x0000000149ADCD10
void* sub_0000000143682AF0(void*, void*, void*);   // 0x0000000143682AF0
void* sub_0000000143682BB0(Object_143682BB0*);   // 0x0000000143682BB0

// 0x0000000143680410
void* sub_0000000143680410(void* pArg1)
{
    if (((Object_143680410*)pArg1)->n18 == 4)
        ((Object_143680410*)pArg1)->n78 = (long long)sub_0000000143682BB0(((Object_143680410*)pArg1)->p40);
    long long nLocal1 = ((Object_143680410*)pArg1)->n78;
    if (((Object_143680410*)pArg1)->p98)
        nLocal1 = (long long)((Object_143680410*)pArg1)->p98->p10(pArg1);
    if (nLocal1 >= 0 && !(((Object_143680410*)pArg1)->n1C & 2))
    {
        nLocal1 += (long long)sub_0000000143682AF0(((Object_143680410*)pArg1)->p50, (void*)2, nullptr);
        nLocal1 += (long long)sub_0000000143682AF0(((Object_143680410*)pArg1)->p58, (void*)2, g_0000000149ADCD10);
        nLocal1 += 2;
    }
    return (void*)nLocal1;
}
