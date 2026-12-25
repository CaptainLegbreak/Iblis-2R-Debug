// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E94CC0;
struct Object_143E98BD0;
struct Object_143E94CC0
{
    unsigned int n00;                       // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x5003C];
    unsigned char n50048;                   // 0x50048
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
bool sub_0000000143E94CC0(Object_143E94CC0*);   // 0x0000000143E94CC0
void sub_0000000143E988C0(void*, void*, int);   // 0x0000000143E988C0
void* sub_0000000143E98BD0(Object_143E98BD0*);   // 0x0000000143E98BD0

// 0x0000000143E98790
void* sub_0000000143E98790(Object_143E94CC0* pArg1, int nArg2, int nArg3)
{
    if (!sub_0000000143E94CC0(pArg1))
        return nullptr;
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->n50048);
    if (pArg1->n08 == 0x1400)
    {
        void* pLocal2 = nullptr;
        sub_0000000140A26BD0(&pLocal1);
        return pLocal2;
    }
    if (pArg1->n04 + nArg2 > pArg1->n00)
    {
        void* pLocal3 = nullptr;
        sub_0000000140A26BD0(&pLocal1);
        return pLocal3;
    }
    void* pLocal4 = sub_0000000143E98BD0((Object_143E98BD0*)pArg1);
    sub_0000000143E988C0(pArg1, pLocal4, nArg3);
    (void)(pLocal4 || (_wassert((wchar_t const*)L"ptBlock", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\SpriteCache.cpp", 0x7B3), 0));
    ++pArg1->n08;
    pArg1->n04 += nArg2;
    void* pLocal5 = pLocal4;
    sub_0000000140A26BD0(&pLocal1);
    return pLocal5;
}
