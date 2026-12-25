// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C614D0;
struct Object_1434ACEF0;
struct Object_1434ACEF0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void* Slot8(void*);
    char _unk0x08[0xC8];
    unsigned char nD0;                      // 0xD0
};

extern short g_00000001481EF680;   // 0x00000001481EF680
char sub_0000000140C614D0(Object_140C614D0*);   // 0x0000000140C614D0
// iblis: differs its result is read at the size this caller uses
void sub_00000001433D9110(void*);   // 0x00000001433D9110
void* sub_00000001433DDA00(void*, void*);   // 0x00000001433DDA00
void* sub_0000000143442070(void*, short);   // 0x0000000143442070

// 0x00000001434ACEF0
void* sub_00000001434ACEF0(Object_1434ACEF0* pArg1, void* pArg2)
{
    if (!sub_0000000140C614D0((Object_140C614D0*)(&pArg1->nD0)))
    {
        void* pLocal1 = pArg1->Slot8(pArg2);
        short nLocal2 = g_00000001481EF680;
        void* pLocal3 = sub_0000000143442070(pLocal1, nLocal2);
        sub_00000001433DDA00(pLocal3, &pArg1->nD0);
    }
    else
        sub_00000001433D9110(pArg2);
    return pArg2;
}
