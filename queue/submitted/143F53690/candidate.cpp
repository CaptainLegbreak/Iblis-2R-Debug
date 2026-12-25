// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140385240;
struct Object_143F53690;
struct UNIT;
struct Object_143F53690
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void* Slot25(void*);
    char _unk0x08[0xAD8];
    unsigned char nAE0;                     // 0xAE0
    char _unk0xAE1[0xA7];
    int nB88;                               // 0xB88
    char _unk0xB8C[0x2C];
    int nBB8;                               // 0xBB8
    int nBBC;                               // 0xBBC
    unsigned char nBC0;                     // 0xBC0
    char _unk0xBC1[0x3];
    int nBC4;                               // 0xBC4
    int nBC8;                               // 0xBC8
    unsigned char nBCC;                     // 0xBCC
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern unsigned char g_00000001489C7D9A;   // 0x00000001489C7D9A
void FreeBuffer(Buffer&);   // 0x0000000140335510
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_00000001403851E0(void*, void*);   // 0x00000001403851E0
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
bool GetRenderingToHD();   // 0x000000014158F0B0
void sub_00000001415DA280(void*);   // 0x00000001415DA280
void sub_00000001415DAFF0(void*, int, int, void*, void*);   // 0x00000001415DAFF0

// 0x0000000143F53690
void sub_0000000143F53690(Object_143F53690* pArg1)
{
    if (GetRenderingToHD())
    {
        UNIT* pLocal1 = UnitGetControl(sub_0000000140367E00());
        if (pLocal1)
        {
            void* pLocal2;
            void* pLocal3;
            void* pLocal4;
            void* pLocal5;
            void* pLocal6;
            Object_140385240* pLocal7;
            int nLocal8;
            int nLocal9;
            switch (pArg1->nB88)
            {
            case 6:
                if (sub_00000001404032B0(16))
                {
                    void* pLocal10;
                    Object_140385240* pLocal11 = (Object_140385240*)(&pLocal10);
                    void* pLocal12 = sub_0000000140385240(pLocal11, g_00000001489C7D9A);
                    void* pLocal13;
                    void* pLocal14 = &pLocal13;
                    void* pLocal15 = sub_00000001403851E0(pLocal14, &pArg1->nBCC);
                    int nLocal16 = pArg1->nBC8;
                    int nLocal17 = pArg1->nBC4;
                    sub_00000001415DAFF0(pArg1, nLocal17, nLocal16, pLocal15, pLocal12);
                }
                else
                {
                    void* pLocal18;
                    Object_140385240* pLocal19 = (Object_140385240*)(&pLocal18);
                    void* pLocal20 = sub_0000000140385240(pLocal19, g_00000001489C7D9A);
                    void* pLocal21;
                    void* pLocal22 = &pLocal21;
                    void* pLocal23 = sub_00000001403851E0(pLocal22, &pArg1->nBC0);
                    int nLocal24 = pArg1->nBBC;
                    int nLocal25 = pArg1->nBB8;
                    sub_00000001415DAFF0(pArg1, nLocal25, nLocal24, pLocal23, pLocal20);
                }
                break;
            case 0:
                if (STATLIST_GetUnitBaseStat(pLocal1, 4, 0) > 0)
                {
                    void* pLocal26;
                    Object_140385240* pLocal27 = (Object_140385240*)(&pLocal26);
                    void* pLocal28 = sub_0000000140385240(pLocal27, g_00000001489C7D9A);
                    void* pLocal29;
                    void* pLocal30 = &pLocal29;
                    void* pLocal31 = sub_00000001403851E0(pLocal30, &pArg1->nBCC);
                    int nLocal32 = pArg1->nBC8;
                    int nLocal33 = pArg1->nBC4;
                    sub_00000001415DAFF0(pArg1, nLocal33, nLocal32, pLocal31, pLocal28);
                }
                else
                {
                    void* pLocal34;
                    Object_140385240* pLocal35 = (Object_140385240*)(&pLocal34);
                    void* pLocal36 = sub_0000000140385240(pLocal35, g_00000001489C7D9A);
                    void* pLocal37;
                    void* pLocal38 = &pLocal37;
                    void* pLocal39 = sub_00000001403851E0(pLocal38, &pArg1->nBC0);
                    int nLocal40 = pArg1->nBBC;
                    int nLocal41 = pArg1->nBB8;
                    sub_00000001415DAFF0(pArg1, nLocal41, nLocal40, pLocal39, pLocal36);
                }
                break;
            case 2:
                if (STATLIST_GetUnitBaseStat(pLocal1, 5, 0) > 0)
                {
                    void* pLocal42;
                    Object_140385240* pLocal43 = (Object_140385240*)(&pLocal42);
                    void* pLocal44 = sub_0000000140385240(pLocal43, g_00000001489C7D9A);
                    void* pLocal45;
                    void* pLocal46 = &pLocal45;
                    void* pLocal47 = sub_00000001403851E0(pLocal46, &pArg1->nBCC);
                    int nLocal48 = pArg1->nBC8;
                    int nLocal49 = pArg1->nBC4;
                    sub_00000001415DAFF0(pArg1, nLocal49, nLocal48, pLocal47, pLocal44);
                    break;
                }
                pLocal7 = (Object_140385240*)(&pLocal3);
                pLocal5 = sub_0000000140385240(pLocal7, g_00000001489C7D9A);
                pLocal6 = &pLocal2;
                pLocal4 = sub_00000001403851E0(pLocal6, &pArg1->nBC0);
                nLocal9 = pArg1->nBBC;
                nLocal8 = pArg1->nBB8;
                sub_00000001415DAFF0(pArg1, nLocal8, nLocal9, pLocal4, pLocal5);
            }
        }
    }
    Buffer tLocal50;
    String_000000014005D040(&pArg1->nAE0, pArg1->Slot25(&tLocal50));
    FreeBuffer(tLocal50);
    sub_00000001415DA280(pArg1);
}
