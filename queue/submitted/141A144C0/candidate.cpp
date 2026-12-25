// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A144C0;
struct Object_141A144C0_1;
struct Object_141A144C0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[2];
};
struct Object_141A144C0
{
    char _unk0x00[0x28];
};

void* sub_00000001403BDB40(void*, void*, unsigned char);   // 0x00000001403BDB40
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000141A14580(void*, void*, void*, void*);   // 0x0000000141A14580

// 0x0000000141A144C0
void* sub_0000000141A144C0(Object_141A144C0** pArg1, Object_141A144C0* pArg2, void* pArg3)
{
    long long nLocal1 = pArg2 - *pArg1;
    Object_141A144C0_1 tLocal2;
    sub_0000000141A14580(pArg1, &tLocal2, pArg2, (void*)1);
    if (tLocal2.p00 == tLocal2.p08)
    {
        unsigned char nLocal3;
        sub_00000001403BDB40(tLocal2.p08, pArg3, nLocal3);
    }
    else
        Erase(tLocal2.p00, pArg3);
    return &(*pArg1)[nLocal1];
}
