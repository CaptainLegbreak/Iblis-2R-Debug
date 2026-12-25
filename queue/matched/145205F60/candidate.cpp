// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145205F60)(void*, void*, void*, void*);
struct Object_145205F60;
struct Object_145205F60_1;
struct Object_145205F60_2;
struct Object_145205F60_3;
struct Object_145205F60_3
{
    void* _unk0x00[7];
};
struct Object_145205F60_2
{
    char _unk0x00[0x8];
    Fn_145205F60 p08;                       // 0x08
};
struct Object_145205F60_1
{
    void* _unk0x00[2];
};
struct Object_145205F60
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    char _unk0x08[0x20];
    unsigned char n28;                      // 0x28
};

int sub_0000000140346C70(char*);   // 0x0000000140346C70
void* sub_0000000140346D70(void*);   // 0x0000000140346D70
void* sub_0000000145157200(void*, void*);   // 0x0000000145157200
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void sub_0000000145205100(void*);   // 0x0000000145205100
bool sub_0000000145205540(void*);   // 0x0000000145205540
void* sub_00000001452055A0(void*);   // 0x00000001452055A0
void* sub_0000000145206D00(void*, void*);   // 0x0000000145206D00

// 0x0000000145205F60
float sub_0000000145205F60(Object_145205F60* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n28;
    Object_145205F60_1 tLocal2;
    sub_0000000145206D00(pLocal1, &tLocal2);
    if (!sub_0000000145205540(&tLocal2))
    {
        pArg1->Slot3();
        sub_0000000145205100(&tLocal2);
        return sub_0000000145157E50(pArg3);
    }
    if (!sub_0000000140346C70((char*)pArg2))
    {
        sub_0000000145205100(&tLocal2);
        return sub_0000000145157E50(pArg3);
    }
    Object_145205F60_2** pLocal3 = (Object_145205F60_2**)sub_00000001452055A0(&tLocal2);
    Fn_145205F60 pLocal4 = (*pLocal3)->p08;
    void* pLocal5 = (void*)(unsigned long long)(unsigned int)sub_0000000140346C70((char*)pArg2);
    void* pLocal6 = sub_0000000140346D70(pArg2);
    Object_145205F60_3 tLocal7;
    Object_145205F60_3* pLocal8 = &tLocal7;
    void* pLocal9 = sub_0000000145157200(pLocal8, pArg3);
    pLocal4(pLocal3, pLocal9, pLocal6, pLocal5);
    sub_0000000145205100(&tLocal2);
    return sub_0000000145157E50(pArg3);
}
