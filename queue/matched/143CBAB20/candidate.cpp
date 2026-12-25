// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1403C38B0_1;
struct Object_143CBAB20;
struct Object_143CBAB20_1;
struct Object_143CBAB20_2;
struct Object_143CBAB20_3;
struct Object_143CBAB20_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_143CBAB20_2
{
    char _unk0x00[0x18];
};
struct Object_143CBAB20_1
{
    char _unk0x00[0x18];
};
struct Object_143CBAB20
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};
struct Object_1403C38B0_1
{
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
bool sub_00000001403C2DA0(void*);   // 0x00000001403C2DA0
void sub_00000001403C38B0(Object_1403C38B0_1*, void*);   // 0x00000001403C38B0
void sub_0000000143CBA070(void*, void*);   // 0x0000000143CBA070
void* sub_0000000143CBACA0();   // 0x0000000143CBACA0
bool sub_0000000143CC0050(void*, void*);   // 0x0000000143CC0050
void* sub_0000000143CC06F0(void*);   // 0x0000000143CC06F0
void* sub_0000000143CC08D0(void*);   // 0x0000000143CC08D0
void* sub_0000000143CC4140(void*, void*);   // 0x0000000143CC4140
void* sub_0000000143CC45B0(void*, void*);   // 0x0000000143CC45B0
void* sub_0000000143CC4B20(void*, void*);   // 0x0000000143CC4B20

// 0x0000000143CBAB20
bool sub_0000000143CBAB20(Object_143CBAB20* pArg1)
{
    unsigned char nLocal1;
    void* pLocal2 = sub_0000000140335370(&nLocal1);
    void* pLocal3 = sub_0000000143CBACA0();
    Buffer tLocal4;
    sub_00000001403353E0(&tLocal4, (void const*)pLocal3, (unsigned long long)pLocal2);
    Object_1403C38B0_1 tLocal5;
    Array_14107D940(&tLocal5);
    void* pLocal6 = &pArg1->n40;
    Object_143CBAB20_1 tLocal7;
    sub_0000000143CC4140(pLocal6, &tLocal7);
    Object_143CBAB20_2 tLocal8;
    sub_0000000143CC4B20(pLocal6, &tLocal8);
    for (; sub_0000000143CC0050(&tLocal7, &tLocal8); sub_0000000143CC08D0(&tLocal7))
    {
        Object_143CBAB20_3* pLocal9 = (Object_143CBAB20_3*)sub_0000000143CC06F0(&tLocal7);
        void* pLocal10 = &pLocal9->n28;
        if (!sub_0000000143CC45B0(pLocal10, &tLocal4))
            sub_00000001403C38B0(&tLocal5, &pLocal9->n00);
    }
    if (!sub_00000001403C2DA0(&tLocal5))
        sub_0000000143CBA070(pArg1, &tLocal5);
    bool bLocal11 = !sub_00000001403C2DA0(&tLocal5);
    sub_0000000140335530(&tLocal5);
    FreeBuffer(tLocal4);
    return bLocal11;
}
