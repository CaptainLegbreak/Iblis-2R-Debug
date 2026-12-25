// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439398D0;
struct Object_1439398D0_1;
struct Object_1439398D0_2;
struct Object_1439398D0_3;
struct Object_1439398D0_4;
struct Object_1439398D0_5;
struct Object_1439398D0_5
{
    virtual void* Slot0(int);
};
struct Object_1439398D0_4
{
    virtual void* Slot0(int);
};
struct Object_1439398D0_3
{
    virtual void* Slot0(int);
};
struct Object_1439398D0_2
{
    virtual void* Slot0(int);
};
struct Object_1439398D0_1
{
    virtual void* Slot0(int);
};
struct Object_1439398D0
{
    void* p00;                              // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    Object_1439398D0_1* p58;                // 0x58
    Object_1439398D0_2* p60;                // 0x60
    Object_1439398D0_3* p68;                // 0x68
    char _unk0x70[0x10];
    unsigned char n80;                      // 0x80
    char _unk0x81[0x1F];
    Object_1439398D0_4* pA0;                // 0xA0
    char _unk0xA8[0x18];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    Object_1439398D0_5* pC8;                // 0xC8
};

extern char g_000000014834CD10[];   // 0x000000014834CD10
void sub_000000014383F980(void*);   // 0x000000014383F980
void sub_00000001438580B0(void*);   // 0x00000001438580B0
void sub_0000000143858CD0(void*);   // 0x0000000143858CD0
// iblis: differs a destructor, called for a part of the object
void sub_0000000143939AE0(void*);   // 0x0000000143939AE0

// 0x00000001439398D0
void sub_00000001439398D0(Object_1439398D0* pArg1)
{
    pArg1->p00 = g_000000014834CD10;
    if (pArg1->p58)
    {
        Object_1439398D0_1* pLocal1 = pArg1->p58;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
    }
    if (pArg1->p60)
    {
        Object_1439398D0_2* pLocal3 = pArg1->p60;
        void* pLocal4;
        if (pLocal3)
            pLocal4 = pLocal3->Slot0(1);
        else
            pLocal4 = nullptr;
    }
    if (pArg1->p68)
    {
        Object_1439398D0_3* pLocal5 = pArg1->p68;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = pLocal5->Slot0(1);
        else
            pLocal6 = nullptr;
    }
    if (pArg1->pA0)
    {
        Object_1439398D0_4* pLocal7 = pArg1->pA0;
        void* pLocal8;
        if (pLocal7)
            pLocal8 = pLocal7->Slot0(1);
        else
            pLocal8 = nullptr;
    }
    sub_0000000143939AE0(pArg1);
    if (pArg1->nC0 && pArg1->pC8)
    {
        Object_1439398D0_5* pLocal9 = pArg1->pC8;
        void* pLocal10;
        if (pLocal9)
            pLocal10 = pLocal9->Slot0(1);
        else
            pLocal10 = nullptr;
    }
    sub_00000001438580B0(&pArg1->n80);
    sub_000000014383F980(&pArg1->n30);
    sub_0000000143858CD0(pArg1);
}
