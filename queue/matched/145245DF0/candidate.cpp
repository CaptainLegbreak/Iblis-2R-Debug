// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145245DF0;
struct Object_145245DF0_1;
struct Object_145245DF0_1
{
    void* p00;                              // 0x00
    Object_145245DF0* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_145245DF0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144FF1DA0(void*);   // 0x0000000144FF1DA0
void* sub_0000000145237D30(void*, void*, void*, void*);   // 0x0000000145237D30
void* sub_0000000145245370(void*);   // 0x0000000145245370
void* sub_000000014524C460(void*, void*);   // 0x000000014524C460
void* sub_000000014524C560(void*);   // 0x000000014524C560
void sub_000000014524F060(void*);   // 0x000000014524F060
void sub_0000000145267010(void*, void*);   // 0x0000000145267010

// 0x0000000145245DF0
void* sub_0000000145245DF0(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = operator new(320);
    Object_145245DF0* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000144FF1DA0(pArg4);
        void* pLocal4 = sub_0000000145245370(pArg3);
        void* pLocal5 = sub_00000001403BE2C0(pArg2);
        pLocal2 = (Object_145245DF0*)sub_0000000145237D30(pLocal1, pLocal5, pLocal4, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145245DF0* pLocal6 = pLocal2;
    void* pLocal7 = &pLocal6->n10;
    Object_145245DF0_1 tLocal8;
    sub_000000014524C560(&tLocal8);
    tLocal8.p00 = pLocal7;
    tLocal8.p08 = pLocal6;
    sub_0000000145267010(&tLocal8, pLocal7);
    sub_000000014524C460(pArg1, &tLocal8);
    sub_000000014524F060(&tLocal8);
    return pArg1;
}
