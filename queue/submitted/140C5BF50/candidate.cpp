// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C5BF50;
struct Object_140C5BF50_1;
struct Object_140C5BF50_1
{
    void* p00;                              // 0x00
    Object_140C5BF50* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_140C5BF50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140344420(void*);   // 0x0000000140344420
void* sub_0000000140C59850(void*, void*, void*, void*);   // 0x0000000140C59850
void* sub_0000000140C5BF30(void*);   // 0x0000000140C5BF30
void* sub_0000000140C5BF40(void*);   // 0x0000000140C5BF40
void* sub_0000000140C5D170(void*, void*);   // 0x0000000140C5D170
void* sub_0000000140C5D270(void*);   // 0x0000000140C5D270
void sub_0000000140C5DD90(void*);   // 0x0000000140C5DD90
void sub_0000000140C615C0(void*, void*);   // 0x0000000140C615C0
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140C5BF50
void* sub_0000000140C5BF50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(344);
    Object_140C5BF50* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140C5BF30(pArg4);
        void* pLocal4 = sub_0000000140344420(pArg3);
        void* pLocal5 = sub_0000000140C5BF40(pArg2);
        pLocal2 = (Object_140C5BF50*)sub_0000000140C59850(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_140C5BF50* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_140C5BF50_1 tLocal8;
    sub_0000000140C5D270(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_0000000140C615C0(&tLocal8, pLocal7);
    sub_0000000140C5D170(pArg1, &tLocal8);
    sub_0000000140C5DD90(&tLocal8);
    return pArg1;
}
