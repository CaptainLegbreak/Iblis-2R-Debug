// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_140595480;
struct Object_140595480
{
    void* _unk0x00[3];
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x1928];
    unsigned char n1928;                    // 0x1928
};

extern char g_0000000149DCE9A8[];   // 0x0000000149DCE9A8
D2ClientGlobalsStrc* sub_00000001403341C0();   // 0x00000001403341C0
bool sub_0000000140362310(char*);   // 0x0000000140362310
void sub_000000014036ABB0(void*, void*);   // 0x000000014036ABB0
void sub_00000001403871D0(void*);   // 0x00000001403871D0
void* sub_00000001403963C0(void*);   // 0x00000001403963C0
void* sub_0000000140397810(void*);   // 0x0000000140397810
void* sub_00000001405935F0(void*, void*);   // 0x00000001405935F0
void sub_0000000140598210(void*, void*);   // 0x0000000140598210

// 0x0000000140595480
void sub_0000000140595480(void* pArg1)
{
    void* pLocal1 = &sub_00000001403341C0()->n1928;
    if (!sub_0000000140362310((char*)pLocal1))
    {
        Object_140595480 tLocal2;
        sub_000000014036ABB0(&tLocal2, pLocal1);
        Object_140595480* pLocal3 = &tLocal2;
        int* pLocal4 = (int*)sub_00000001403963C0(pLocal3);
        for (int* pLocal5 = (int*)sub_0000000140397810(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            int nLocal6 = *pLocal4;
            if (nLocal6 >= 0 && nLocal6 < 8)
            {
                int nLocal7 = nLocal6;
                sub_0000000140598210(pArg1, sub_00000001405935F0(g_0000000149DCE9A8, &nLocal7));
            }
        }
        sub_00000001403871D0(&tLocal2);
    }
}
