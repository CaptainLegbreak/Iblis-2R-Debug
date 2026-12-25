// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DE23B0;
struct Object_142DE34A0;
struct Object_142DE34A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3FF];
    unsigned char n410;                     // 0x410
};

extern char g_0000000147A85A60[];   // 0x0000000147A85A60
void* sub_0000000141A99910(void*, int);   // 0x0000000141A99910
bool sub_0000000141B3CB10(int);   // 0x0000000141B3CB10
void sub_00000001422CB700(void*);   // 0x00000001422CB700
void sub_00000001422CB780(void*);   // 0x00000001422CB780
void sub_0000000142DE23B0(Object_142DE23B0*);   // 0x0000000142DE23B0
void* sub_0000000142DE45E0(void*, void*);   // 0x0000000142DE45E0
void* sub_0000000142DE7D60(void*, void*);   // 0x0000000142DE7D60
bool sub_0000000142DE85E0(void*);   // 0x0000000142DE85E0
void* sub_0000000142E6D7A0(void*);   // 0x0000000142E6D7A0

// 0x0000000142DE34A0
void sub_0000000142DE34A0(Object_142DE34A0* pArg1)
{
    pArg1->p00 = g_0000000147A85A60;
    for (int nLocal1 = 0; (unsigned long long)(long long)nLocal1 < (unsigned long long)sub_0000000142E6D7A0(&pArg1->n10); ++nLocal1)
    {
        void* pLocal2;
        if (sub_0000000142DE85E0((pLocal2 = &pArg1->n10, sub_0000000142DE7D60(pLocal2, (void*)(long long)nLocal1))))
        {
            if (nLocal1 > 0)
            {
                int nLocal3;
                void* pLocal4 = &nLocal3;
                sub_0000000141B3CB10(*(int*)sub_0000000141A99910(pLocal4, nLocal1));
            }
            void* pLocal5 = &pArg1->n10;
            sub_0000000142DE45E0(sub_0000000142DE7D60(pLocal5, (void*)(long long)nLocal1), nullptr);
        }
    }
    sub_00000001422CB700(&pArg1->n410);
    sub_0000000142DE23B0((Object_142DE23B0*)(&pArg1->n10));
    sub_00000001422CB780(pArg1);
}
