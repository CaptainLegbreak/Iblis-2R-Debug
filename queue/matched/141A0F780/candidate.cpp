// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0F780;
struct Object_141A0F780_1;
struct Object_141A0F780_2;
struct Object_141A0F780_2
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141A0F780_1
{
    void* _unk0x00[3];
};
struct Object_141A0F780
{
    void* _unk0x00[3];
};

extern char g_000000014AF7A408[];   // 0x000000014AF7A408
bool sub_0000000141A10AC0(void*, void*);   // 0x0000000141A10AC0
void* sub_0000000141A10CF0(void*);   // 0x0000000141A10CF0
void* sub_0000000141A10D80(void*);   // 0x0000000141A10D80
void* sub_0000000141A11940(void*, void*);   // 0x0000000141A11940
void* sub_0000000141A11BC0(void*, void*, void*);   // 0x0000000141A11BC0
int sub_0000000141A12650(void*, void*, void*, void*);   // 0x0000000141A12650

// 0x0000000141A0F780
int sub_0000000141A0F780(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    int nLocal1 = 2;
    Object_141A0F780 tLocal2;
    sub_0000000141A11BC0(g_000000014AF7A408, &tLocal2, &pArg1);
    Object_141A0F780* pLocal3 = &tLocal2;
    Object_141A0F780_1 tLocal4;
    if (sub_0000000141A10AC0(pLocal3, sub_0000000141A11940(g_000000014AF7A408, &tLocal4)))
    {
        void* pLocal5 = &((Object_141A0F780_2*)sub_0000000141A10CF0(pLocal3))->n08;
        void* pLocal6 = sub_0000000141A10D80(pLocal5);
        nLocal1 = sub_0000000141A12650(pLocal6, pArg2, pArg3, pArg4);
    }
    return nLocal1;
}
