// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14341D020;
struct Object_14341D020_1;
struct Object_14341D020_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual int Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15(int);
};
struct Object_14341D020
{
    char _unk0x00[0x48];
    Object_14341D020_1* p48;                // 0x48
    char _unk0x50[0x20];
    int n70;                                // 0x70
};

int sub_00000001434064F0(void*, int, int, void*);   // 0x00000001434064F0
char sub_0000000143417290(int);   // 0x0000000143417290
int sub_0000000143419000(void*, void*);   // 0x0000000143419000
bool sub_000000014341CC00(void*, void*, char);   // 0x000000014341CC00
int sub_000000014341EB80(void*);   // 0x000000014341EB80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014341D020
int sub_000000014341D020(Object_14341D020* pArg1, long long nArg2, long long nArg3, short* pArg4, int nArg5, int* pArg6)
{
    if (sub_0000000143417290(*pArg6))
        return 0;
    if (nArg5 < 0 || !pArg4 && nArg5 > 0 || nArg2 > nArg3)
    {
        *pArg6 = 1;
        return 0;
    }
    int nLocal1 = pArg1->n70;
    int nLocal2 = sub_0000000143419000(&nArg2, (void*)(long long)nLocal1);
    int nLocal3 = sub_0000000143419000(&nArg3, (void*)(long long)nLocal1);
    int nLocal4 = 0;
    Object_14341D020_1* pLocal5 = pArg1->p48;
    pLocal5->Slot15(nLocal2);
    int nLocal6 = sub_000000014341EB80(pLocal5);
    int nLocal7 = nLocal6;
    while (nLocal6 < nLocal3)
    {
        unsigned int nLocal8 = pLocal5->Slot5();
        int nLocal9 = nLocal8 <= 0xFFFF ? 1 : 2;
        (void)(nLocal4 + nLocal9 > 0 || (_wassert((wchar_t const*)L"desti+len>0", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\utext.cpp", 0xAE2), 0));
        if (nLocal4 + nLocal9 <= nArg5)
        {
            if (nLocal8 <= 0xFFFF)
            {
                pArg4[nLocal4] = (short)nLocal8;
                ++nLocal4;
            }
            else
            {
                pArg4[nLocal4] = (short)(((int)nLocal8 >> 10) + 0xD7C0);
                ++nLocal4;
                pArg4[nLocal4] = (short)(nLocal8 & 0x3FF | 0xDC00);
                ++nLocal4;
            }
            nLocal7 = nLocal6 + nLocal9;
        }
        else
        {
            nLocal4 += nLocal9;
            *pArg6 = 15;
        }
        nLocal6 += nLocal9;
    }
    sub_000000014341CC00(pArg1, (void*)(long long)nLocal7, 1);
    sub_00000001434064F0(pArg4, nArg5, nLocal4, pArg6);
    return nLocal4;
}
