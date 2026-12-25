// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145781E40;
struct Object_145781E40_1;
struct Object_145781E40_1
{
    void* p00;                              // 0x00
    Object_145781E40* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_145781E40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000145781030(void*, void*);   // 0x0000000145781030
void* sub_0000000145781DB0(void*);   // 0x0000000145781DB0
void* sub_0000000145783F60(void*, void*);   // 0x0000000145783F60
void* sub_0000000145783FD0(void*);   // 0x0000000145783FD0
void sub_0000000145785C10(void*);   // 0x0000000145785C10
void sub_000000014578B350(void*, void*);   // 0x000000014578B350

// 0x0000000145781E40
void* sub_0000000145781E40(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(0x6A8);
    Object_145781E40* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000145781DB0(pArg2);
        pLocal2 = (Object_145781E40*)sub_0000000145781030(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_145781E40* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_145781E40_1 tLocal6;
    sub_0000000145783FD0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_000000014578B350(&tLocal6, pLocal5);
    sub_0000000145783F60(pArg1, &tLocal6);
    sub_0000000145785C10(&tLocal6);
    return pArg1;
}
