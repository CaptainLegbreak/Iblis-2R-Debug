// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140369D20;
struct sub_0000000140FC3E90_Object;
struct Object_140369D20
{
    void* p00;                              // 0x00
};
struct sub_0000000140FC3E90_Object
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};

extern void* g_0000000145BADC28;   // 0x0000000145BADC28
extern int gfGameRunning;   // 0x0000000149D2BB08
extern int g_0000000149D2BB10;   // 0x0000000149D2BB10
extern int g_0000000149D2C158;   // 0x0000000149D2C158
extern void* g_0000000149D2C1A0;   // 0x0000000149D2C1A0
void sub_0000000140348680(int);   // 0x0000000140348680
bool sub_000000014036B0B0();   // 0x000000014036B0B0
bool sub_000000014037A5F0(void*, void*);   // 0x000000014037A5F0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void sub_000000014038F3C0(unsigned char);   // 0x000000014038F3C0
bool sub_0000000140403640(unsigned char, unsigned char);   // 0x0000000140403640
sub_0000000140FC3E90_Object* sub_0000000140FC3E90();   // 0x0000000140FC3E90
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void sub_0000000143C64C40();   // 0x0000000143C64C40
float sub_0000000143E32EE0();   // 0x0000000143E32EE0

// 0x0000000140369D20
void sub_0000000140369D20(int nArg1)
{
    sub_0000000143C64C40();
    sub_0000000143E32EE0();
    Object_140369D20 tLocal1 = {};
    if (sub_000000014037A5F0(g_0000000149D2C1A0, tLocal1.p00) || sub_000000014036B0B0())
        return;
    g_0000000149D2C158 = nArg1;
    if (nArg1 >= 33)
        g_0000000149D2C158 = 10;
    sub_0000000140403640(1, 0);
    void* pLocal2 = (void*)TIME_GetNanoseconds();
    void* pLocal3 = sub_000000014037A860(pLocal2, g_0000000145BADC28);
    g_0000000149D2C1A0 = pLocal3;
    sub_0000000140FC3E90_Object* pLocal4 = sub_0000000140FC3E90();
    pLocal4->Slot2();
    sub_000000014038F3C0(1);
    gfGameRunning = 0;
    g_0000000149D2BB10 = 0;
    sub_0000000140348680(0);
}
