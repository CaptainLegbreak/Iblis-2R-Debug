// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DD0FC0;
struct Object_143DD0FC0_1;
struct Object_143DD0FC0_2;
struct Object_143DD0FC0_3;
struct Object_143DD0FC0_4;
struct Object_143DD0FC0_5;
struct Object_143DD0FC0_6;
struct Object_143DD0FC0_7;
struct Object_143DD0FC0_8;
struct Object_143DD0FC0_8
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_143DD0FC0_7
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_143DD0FC0_6
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_143DD0FC0_5
{
    char _unk0x00[0x118];
    unsigned char n118;                     // 0x118
};
struct Object_143DD0FC0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143DD0FC0_3
{
    void* _unk0x00[3];
};
struct Object_143DD0FC0_2
{
    void* _unk0x00[4];
};
struct Object_143DD0FC0_1
{
    void* _unk0x00[3];
};
struct Object_143DD0FC0
{
    void* _unk0x00[3];
};

extern char g_000000014B7A1D00[];   // 0x000000014B7A1D00
void* sub_0000000142F0EFF0(void*, void*);   // 0x0000000142F0EFF0
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
void* sub_0000000143D4C410(void*, void*);   // 0x0000000143D4C410
bool sub_0000000143DD47A0(void*, void*);   // 0x0000000143DD47A0
void* sub_0000000143DD4A50(void*);   // 0x0000000143DD4A50
void* sub_0000000143DD4A80(void*);   // 0x0000000143DD4A80
void* sub_0000000143DD6450(void*, void*);   // 0x0000000143DD6450
void* sub_0000000143DD66D0(void*, void*, void*);   // 0x0000000143DD66D0

// 0x0000000143DD0FC0
int sub_0000000143DD0FC0(void* pArg1, void* pArg2)
{
    int nLocal1 = 2;
    if (pArg1 != (void*)-1 && pArg2 != (void*)-1)
    {
        Object_143DD0FC0 tLocal2;
        sub_0000000143DD66D0(g_000000014B7A1D00, &tLocal2, &pArg1);
        Object_143DD0FC0* pLocal3 = &tLocal2;
        Object_143DD0FC0_1 tLocal4;
        sub_0000000143DD66D0(g_000000014B7A1D00, &tLocal4, &pArg2);
        Object_143DD0FC0_1* pLocal5 = &tLocal4;
        Object_143DD0FC0_2 tLocal6;
        Object_143DD0FC0_3 tLocal7;
        if (sub_0000000143DD47A0(pLocal3, sub_0000000143DD6450(g_000000014B7A1D00, &tLocal7)) && sub_0000000143DD47A0(pLocal5, sub_0000000143DD6450(g_000000014B7A1D00, &tLocal6)))
        {
            void* pLocal8 = &((Object_143DD0FC0_4*)sub_0000000143DD4A50(pLocal3))->n08;
            void* pLocal9 = nullptr;
            for (int nLocal10 = 0; (unsigned long long)(long long)nLocal10 < (unsigned long long)sub_0000000142F15C90(&((Object_143DD0FC0_5*)sub_0000000143DD4A80(pLocal8))->n118); ++nLocal10)
            {
                void* pLocal11;
                if (*(void**)(pLocal11 = &((Object_143DD0FC0_6*)sub_0000000143DD4A80(pLocal8))->n118, sub_0000000142F0EFF0(pLocal11, (void*)(long long)nLocal10)) == pArg2)
                {
                    void* pLocal12 = &((Object_143DD0FC0_7*)sub_0000000143DD4A80(pLocal8))->n118;
                    pLocal9 = sub_0000000142F0EFF0(pLocal12, (void*)(long long)nLocal10);
                    break;
                }
            }
            if (pLocal9)
            {
                void* pLocal13 = &((Object_143DD0FC0_8*)sub_0000000143DD4A80(pLocal8))->n118;
                sub_0000000143D4C410(pLocal13, pLocal9);
                nLocal1 = 0;
            }
            else
                nLocal1 = 7;
        }
    }
    return nLocal1;
}
