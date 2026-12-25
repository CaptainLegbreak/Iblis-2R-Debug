// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1452EB520)(void*, void*, void*);
struct Buffer;
struct Object_1452EB520;
struct Object_1452EB520_1;
struct Object_1452EB520_2;
struct Object_1452EB520_3;
struct Object_1452EB520_3
{
    char _unk0x00[0x28];
};
struct Object_1452EB520_2
{
    void* _unk0x00[6];
};
struct Object_1452EB520_1
{
    char _unk0x00[0x8];
    Fn_1452EB520 p08;                       // 0x08
};
struct Object_1452EB520
{
    Object_1452EB520_1** p00;               // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050
void* sub_00000001452EA330(void*, void*);   // 0x00000001452EA330
void* sub_00000001452EAFE0(void*, void*, void*);   // 0x00000001452EAFE0
void* sub_00000001452EB4B0(void*, void*);   // 0x00000001452EB4B0

// 0x00000001452EB520
void* sub_00000001452EB520(Object_1452EB520* pArg1, Object_1452EB520_1** pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->p00 = pArg2;
    void* pLocal1 = &pArg1->n08;
    sub_00000001452EB4B0(pLocal1, pArg4);
    void* pLocal2 = &pArg1->n18;
    sub_00000001403D4050(pLocal2, pArg5);
    Object_1452EB520_1** pLocal3 = pArg1->p00;
    Fn_1452EB520 pLocal4 = (*pArg1->p00)->p08;
    Object_1452EB520_2 tLocal5;
    Object_1452EB520_2* pLocal6 = &tLocal5;
    Object_1452EB520_3 tLocal7;
    sub_00000001452EA330(&tLocal7, sub_00000001452EAFE0(pLocal6, pArg1, pArg3));
    Buffer tLocal8;
    unsigned char nLocal9;
    sub_00000001403353E0(&tLocal8, (void const*)"AsyncFileInfo()", (unsigned long long)sub_0000000140335370(&nLocal9));
    pArg1->p40 = pLocal4(pLocal3, &tLocal8, &tLocal7);
    FreeBuffer(tLocal8);
    sub_0000000140356920(&tLocal7);
    return pArg1;
}
