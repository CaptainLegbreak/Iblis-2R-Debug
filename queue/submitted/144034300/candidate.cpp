// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Buffer;
struct Object_144034300;
struct Object_144034300_1;
struct Object_144034300_1
{
    wchar_t sz00[128];
};
struct Object_144034300
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual bool Slot5();
    char _unk0x08[0x150];
    unsigned char n158;                     // 0x158
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014404A0A0(void*, void*);   // 0x000000014404A0A0
void* sub_000000014404A200(void*);   // 0x000000014404A200
void* sub_000000014404FE20(void*);   // 0x000000014404FE20
int sub_00000001440751A0(void*, void*, int);   // 0x00000001440751A0

// 0x0000000144034300
unsigned char sub_0000000144034300(Object_144034300* pArg1, unsigned int* pArg2, Buffer* pArg3)
{
    if (!pArg1->Slot5())
    {
        unsigned char nLocal1 = 0;
        FreeBuffer(*pArg3);
        return nLocal1;
    }
    unsigned char nLocal2 = 0;
    for (unsigned int nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_000000014404FE20(&pArg1->n158) && !nLocal2; ++nLocal3)
    {
        int nLocal4 = 256;
        Object_144034300_1 tLocal5 = { L"" };
        void* pLocal6 = &pArg1->n158;
        void* pLocal7 = sub_000000014404A200(sub_000000014404A0A0(pLocal6, (void*)(unsigned long long)nLocal3));
        sub_00000001440751A0(pLocal7, &tLocal5, 256);
        if (!strcmp((const char*)(&tLocal5), (const char*)sub_000000014033DC20(pArg3)))
        {
            *pArg2 = nLocal3;
            nLocal2 = 1;
        }
    }
    unsigned char nLocal8 = nLocal2;
    FreeBuffer(*pArg3);
    return nLocal8;
}
