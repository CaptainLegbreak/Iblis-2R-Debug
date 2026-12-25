// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1405728D0;
struct Object_1405728D0_1;
struct Object_1405728D0_2;
struct Object_1405728D0_2
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1405728D0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                      // 0x24
};
struct Object_1405728D0
{
    Object_1405728D0_2* p00;                // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};

extern char g_0000000145C3021E[];   // 0x0000000145C3021E
void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014056FA70(void*, void*, void*);   // 0x000000014056FA70
void* sub_000000014056FBF0(void*, void*);   // 0x000000014056FBF0
void* sub_0000000140574370(void*, void*);   // 0x0000000140574370
void* sub_0000000140575310(void*, void*, void*, void*);   // 0x0000000140575310
void* sub_0000000140576240(void*, void*, void*);   // 0x0000000140576240
void* sub_00000001405774E0(void*, void*);   // 0x00000001405774E0

// 0x00000001405728D0
void* sub_00000001405728D0(void* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    unsigned char nLocal2;
    sub_000000014056FBF0(&nLocal2, sub_0000000140574370(pArg1, &nLocal1));
    Object_1405728D0 tLocal3;
    sub_0000000140576240(pArg1, &tLocal3, pArg2);
    if (tLocal3.p08)
    {
        Object_1405728D0_1* pLocal4 = (Object_1405728D0_1*)sub_00000001405774E0(&nLocal2, (void*)1);
        void* pLocal5 = sub_0000000140335550((void*)48, pLocal4);
        sub_000000014056FA70(pLocal5, g_0000000145C3021E, pArg2);
        sub_0000000140575310(pArg1, tLocal3.p00, tLocal3.p08, pLocal4);
        return &pLocal4->n24;
    }
    else
        return &tLocal3.p00->n24;
}
