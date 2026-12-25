// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F7ED00;
struct Object_140F7ED00_1;
struct Object_140F7ED00_1
{
    void* p00;                              // 0x00
    Object_140F7ED00* p08;                  // 0x08
    void* _unk0x10[1];
};
struct Object_140F7ED00
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140F79260(void*, void*);   // 0x0000000140F79260
void* sub_0000000140F7EAC0(void*);   // 0x0000000140F7EAC0
void* sub_0000000140F80850(void*, void*);   // 0x0000000140F80850
void* sub_0000000140F808C0(void*);   // 0x0000000140F808C0
void sub_0000000140F820A0(void*);   // 0x0000000140F820A0
void sub_0000000140F87840(void*, void*);   // 0x0000000140F87840
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140F7ED00
void* sub_0000000140F7ED00(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(32);
    Object_140F7ED00* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140F7EAC0(pArg2);
        pLocal2 = (Object_140F7ED00*)sub_0000000140F79260(pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    Object_140F7ED00* pLocal4 = pLocal2;
    void* pLocal5 = &pLocal4->n10;
    Object_140F7ED00_1 tLocal6;
    sub_0000000140F808C0(&tLocal6);
    tLocal6.p00 = pLocal5;
    tLocal6.p08 = pLocal4;
    sub_0000000140F87840(&tLocal6, pLocal5);
    sub_0000000140F80850(pArg1, &tLocal6);
    sub_0000000140F820A0(&tLocal6);
    return pArg1;
}
