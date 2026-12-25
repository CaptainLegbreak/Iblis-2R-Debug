// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140599FF0;
struct Object_140599FF0
{
    void* _unk0x00[4];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x1928];
    unsigned char n1928;                    // 0x1928
};

extern char g_0000000149DCEAA0[];   // 0x0000000149DCEAA0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
void* sub_000000014036ABB0(void*, void*);   // 0x000000014036ABB0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void sub_0000000140398420(void*, void*);   // 0x0000000140398420
void* sub_000000014050A820(void*);   // 0x000000014050A820
void* sub_00000001405935F0(void*, void*);   // 0x00000001405935F0
void* sub_0000000140597370(void*, void*);   // 0x0000000140597370
void sub_0000000140598210(void*, void*);   // 0x0000000140598210

// 0x0000000140599FF0
void sub_0000000140599FF0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = !pArg3 ? &GetGlobalInitParams()->n1928 : pArg3;
    if (!bcIsStrNullOrEmpty((char*)pLocal1))
    {
        Object_140599FF0 tLocal2;
        sub_000000014036ABB0(&tLocal2, pLocal1);
        for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_000000014050A820(&tLocal2); ++nLocal3)
        {
            int nLocal4 = *(int*)sub_0000000140597370(&tLocal2, (void*)nLocal3);
            if (nLocal4 >= 0 && nLocal4 < 8)
            {
                int nLocal5 = nLocal4;
                sub_0000000140598210(pArg1, sub_00000001405935F0(g_0000000149DCEAA0, &nLocal5));
                sub_0000000140398420(pArg2, &nLocal4);
            }
        }
        sub_00000001403871D0(&tLocal2);
    }
}
