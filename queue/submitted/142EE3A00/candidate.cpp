// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EE3A00;
struct Object_142EE3A00_1;
struct Object_142EE3A00_2;
struct Object_142EE3A00_2
{
    void* _unk0x00[2];
};
struct Object_142EE3A00_1
{
    void* _unk0x00[4];
};
struct Object_142EE3A00
{
    char _unk0x00[0x4];
};

void sub_0000000142EE2F30(void*, void*, void*, void*);   // 0x0000000142EE2F30
void* sub_0000000142EE4DF0(void*, void*);   // 0x0000000142EE4DF0
void sub_0000000142EE5A20(void*);   // 0x0000000142EE5A20
void* sub_0000000142EF1F10(void*);   // 0x0000000142EF1F10

// 0x0000000142EE3A00
void sub_0000000142EE3A00(Object_142EE3A00* pArg1, Object_142EE3A00* pArg2, Object_142EE3A00_2* pArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 > 1)
    {
        Object_142EE3A00_1 tLocal2;
        sub_0000000142EE4DF0(&tLocal2, (void*)nLocal1);
        Object_142EE3A00_2 tLocal3;
        tLocal3 = *pArg3;
        void* pLocal4 = sub_0000000142EF1F10(&tLocal2);
        Object_142EE3A00_2 tLocal5;
        tLocal5 = tLocal3;
        sub_0000000142EE2F30(pArg1, pArg2, pLocal4, &tLocal5);
        sub_0000000142EE5A20(&tLocal2);
    }
}
