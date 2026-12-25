// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141262F50;
struct Object_141262F50_1;
struct Object_141262F50_2;
struct Object_141262F50_2
{
    Object_141262F50_1* p00;                // 0x00
    Object_141262F50* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_141262F50_1
{
    char _unk0x00[0x178];
    unsigned char n178;                     // 0x178
};
struct Object_141262F50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140472B30(void*);   // 0x0000000140472B30
void* sub_000000014105A750(void*);   // 0x000000014105A750
void* sub_0000000141091750(void*);   // 0x0000000141091750
void sub_0000000141093470(void*);   // 0x0000000141093470
void* sub_000000014117ECD0(void*, void*, void*);   // 0x000000014117ECD0
void* sub_0000000141271990(void*, void*);   // 0x0000000141271990
void* sub_00000001412B2010(void*, void*);   // 0x00000001412B2010
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000141262F50
void* sub_0000000141262F50(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = operator new(408);
    Object_141262F50* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140472B30(pArg3);
        void* pLocal4 = sub_000000014105A750(pArg2);
        pLocal2 = (Object_141262F50*)sub_000000014117ECD0(pLocal1, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_141262F50* pLocal5 = pLocal2;
    Object_141262F50_1* pLocal6 = (Object_141262F50_1*)(&pLocal5->n10);
    Object_141262F50_2 tLocal7;
    sub_0000000141091750(&tLocal7);
    tLocal7.p00 = pLocal6;
    tLocal7.p08 = pLocal5;
    sub_0000000141271990(&tLocal7, pLocal6 ? &pLocal6->n178 : nullptr);
    sub_00000001412B2010(pArg1, &tLocal7);
    sub_0000000141093470(&tLocal7);
    return pArg1;
}
