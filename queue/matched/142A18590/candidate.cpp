// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0DDE0;
struct Object_142A17370;
struct Object_142A18590;
struct Object_142A19160;
struct Object_142A25800;
struct Object_142A28240;
struct Object_142A32370;
struct Object_142A18590
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3(void*, void*);
};
struct Object_142A25800
{
    char _unk0x00[0x18];
    long long n18;                          // 0x18
    char _unk0x20[0x10];
    Object_142A18590* p30;                  // 0x30
    char _unk0x38[0x48];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1C7];
    unsigned char n248;                     // 0x248
};
struct Object_142A17370
{
    char _unk0x00[0x10];
    Object_142A32370* p10;                  // 0x10
};
struct Object_142A19160
{
    void sub_0000000142A19160();   // 0x0000000142A19160
};

extern Object_142A17370* g_000000014AFBF2D0;   // 0x000000014AFBF2D0
void sub_0000000140421040(void*);   // 0x0000000140421040
void sub_000000014107AFC0(void*);   // 0x000000014107AFC0
void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
void sub_0000000142A19050(Object_141A0DDE0*);   // 0x0000000142A19050
void sub_0000000142A1BE20(void*, int);   // 0x0000000142A1BE20
void sub_0000000142A1C640(void*, void*);   // 0x0000000142A1C640
int sub_0000000142A28240(Object_142A28240*);   // 0x0000000142A28240
void sub_0000000142A32370(Object_142A32370*, Object_142A25800*);   // 0x0000000142A32370
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142A18590
void sub_0000000142A18590(Object_142A25800* pArg1)
{
    sub_000000014107AFC0(&pArg1->n248);
    if (pArg1->n18 >= 0)
    {
        Object_142A32370* pLocal1 = g_000000014AFBF2D0->p10;
        sub_0000000142A32370(pLocal1, pArg1);
        sub_0000000142A1C640(pArg1, (void*)pArg1->n18);
    }
    sub_0000000142A1BE20(pArg1, 7);
    sub_0000000142A28240((Object_142A28240*)pArg1);
    sub_0000000142A19050((Object_141A0DDE0*)pArg1);
    Object_142A18590* pLocal2 = pArg1->p30;
    long long nLocal3 = pArg1->n18;
    LogWrite((char const*)"bsSocket", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bsNetwork\\0.0.4b\\src\\bsSocket.cpp", 382, (char const*)"Disconnecting socket by request.");
    if (pLocal2 && nLocal3 >= 0)
    {
        sub_0000000140421040(&pArg1->n248);
        pLocal2->Slot3(pArg1, &pArg1->n80);
        sub_000000014107AFC0(&pArg1->n248);
    }
    pArg1->n18 = -1;
    ((Object_142A19160*)pArg1)->sub_0000000142A19160();
    sub_0000000140421040(&pArg1->n248);
    sub_0000000141A0DF10(pArg1);
}
