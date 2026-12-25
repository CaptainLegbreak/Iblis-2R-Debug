// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_145233D10)(void*, void*, int, void*);
struct Buffer;
struct Object_145233C40;
struct Object_145233D10;
struct Object_145233D10_1;
struct Object_145233D10_1
{
    char _unk0x00[0x28];
};
struct Object_145233D10
{
    char _unk0x00[0x18];
    Fn_145233D10 p18;                       // 0x18
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145233C40
{
    char _unk0x00[0x28];
    Object_145233D10** p28;                 // 0x28
    char _unk0x30[0x220];
    unsigned char n250;                     // 0x250
    char _unk0x251[0xBF];
    void* p310;                             // 0x310
    char _unk0x318[0x48];
    unsigned char n360;                     // 0x360
};

extern char g_00000001493AD7BF[];   // 0x00000001493AD7BF
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001404461E0(void*);   // 0x00000001404461E0
// iblis: differs a destructor, called for a part of the object
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_000000014514CB30(void*);   // 0x000000014514CB30
void sub_0000000145233C40(Object_145233C40*);   // 0x0000000145233C40
void sub_0000000145233E70(void*);   // 0x0000000145233E70
void* sub_0000000145237FB0(void*, void*);   // 0x0000000145237FB0
void* sub_00000001452470A0(void*, void*);   // 0x00000001452470A0
bool sub_0000000145250430(void*);   // 0x0000000145250430
void sub_0000000145250830(void*);   // 0x0000000145250830

// 0x0000000145233D10
void Restart(Object_145233C40* pArg1)
{
    if (sub_0000000145250430(&pArg1->n250))
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(m_udpHost)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\network_impl.cpp", 0x670);
        sub_0000000144FEBC80();
    }
    void* pLocal1;
    sub_00000001452470A0(&pLocal1, pArg1);
    sub_0000000145233E70(pArg1);
    Object_145233D10** pLocal2 = pArg1->p28;
    Fn_145233D10 pLocal3 = (*pArg1->p28)->p18;
    Object_145233D10_1 tLocal4;
    sub_0000000145237FB0(&tLocal4, pLocal1);
    Buffer tLocal5;
    unsigned char nLocal6;
    sub_00000001403353E0(&tLocal5, (void const*)g_00000001493AD7BF, (unsigned long long)sub_0000000140335370(&nLocal6));
    pArg1->p310 = pLocal3(pLocal2, &tLocal5, 0x7530, &tLocal4);
    FreeBuffer(tLocal5);
    sub_00000001404461E0(&tLocal4);
    if (sub_000000014514CB30(&pArg1->n360))
    {
        sub_0000000145233C40(pArg1);
        return;
    }
    sub_0000000145250830(&pLocal1);
}
