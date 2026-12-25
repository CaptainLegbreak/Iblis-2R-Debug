// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140A26150;
struct Object_143E30FC0;
struct Object_14504E780;
struct Object_14504E780_1;
struct Object_145127D70;
struct Object_145127F90;
struct Object_14504E780_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};
struct Object_14504E780
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x8F];
};

extern char g_0000000149388226[];   // 0x0000000149388226
extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void sub_0000000143E30FC0(Object_143E30FC0*, void*);   // 0x0000000143E30FC0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void Trap();   // 0x00000001450398C0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000145039AC0(void*, void*);   // 0x0000000145039AC0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90

// 0x000000014504E780
void sub_000000014504E780(Object_14504E780* pArg1)
{
    Object_140A26150* pLocal1 = (Object_140A26150*)(&pArg1->n10);
    Buffer tLocal2;
    sub_0000000140A26150(pLocal1, &tLocal2);
    Object_143E30FC0* pLocal3 = (Object_143E30FC0*)(&pArg1->n10);
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)g_0000000149388226, (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_0000000143E30FC0(pLocal3, &tLocal4);
    FreeBuffer(tLocal4);
    if (sub_000000014033EFC0(&tLocal2) > (void*)256)
    {
        if (0 != 1)
            Trap();
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal6;
            sub_0000000145127D70(&tLocal6, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\Query.cpp", 178);
            sub_00000001403BD140(sub_0000000145039AC0(&tLocal6.n68, (void*)"Query column output greater than 256 chars: "), &tLocal2);
            sub_0000000145127F90((Object_145127F90*)(&tLocal6));
        }
        sub_0000000140480EA0(&tLocal2, (void*)256);
    }
    Object_14504E780_1* pLocal7 = (Object_14504E780_1*)sub_00000001450149F0(&pArg1->n00);
    pLocal7->Slot2(&tLocal2);
    FreeBuffer(tLocal2);
}
