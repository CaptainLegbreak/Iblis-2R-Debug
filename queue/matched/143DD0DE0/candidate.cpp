// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143DD0DE0;
struct Object_143DD0DE0_1;
struct Object_143DD0DE0_2;
struct Object_143DD0DE0_3;
struct Object_143DD0DE0_4;
struct Object_143DD0DE0_5;
struct Object_143DD0DE0
{
    void* _unk0x00[3];
};
struct Object_143DD0DE0_1
{
    void* _unk0x00[3];
};
struct Object_143DD0DE0_2
{
    void* _unk0x00[3];
};
struct Object_143DD0DE0_3
{
    void* _unk0x00[3];
};
struct Object_143DD0DE0_4
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143DD0DE0_5
{
    char _unk0x00[0x118];
    unsigned char n118;                 // 0x118
};

extern char g_000000014B7A1D00[];   // 0x000000014B7A1D00
void* sub_0000000140C14C10(void*, void*, void*);   // 0x0000000140C14C10
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
void* sub_0000000142F15C90(void*);   // 0x0000000142F15C90
void* sub_0000000143D39BB0(void*, void*);   // 0x0000000143D39BB0
bool sub_0000000143DD47A0(void*, void*);   // 0x0000000143DD47A0
void* sub_0000000143DD4A50(void*);   // 0x0000000143DD4A50
void* sub_0000000143DD4A80(void*);   // 0x0000000143DD4A80
void* sub_0000000143DD6450(void*, void*);   // 0x0000000143DD6450
void* sub_0000000143DD66D0(void*, void*, void*);   // 0x0000000143DD66D0

// 0x0000000143DD0DE0
int sub_0000000143DD0DE0(void* pArg1, void* pArg2)
{
    int nLocal1 = 2;
    if (pArg1 != (void*)-1 && pArg2 != (void*)-1)
    {
        Object_143DD0DE0 tLocal2;
        sub_0000000143DD66D0(g_000000014B7A1D00, &tLocal2, &pArg1);
        void* pLocal3 = &tLocal2;
        Object_143DD0DE0_1 tLocal4;
        sub_0000000143DD66D0(g_000000014B7A1D00, &tLocal4, &pArg2);
        void* pLocal5 = &tLocal4;
        Object_143DD0DE0_3 tLocal7;
        Object_143DD0DE0_2 tLocal6;
        if (sub_0000000143DD47A0(pLocal3, sub_0000000143DD6450(g_000000014B7A1D00, &tLocal6)) && sub_0000000143DD47A0(pLocal5, sub_0000000143DD6450(g_000000014B7A1D00, &tLocal7)))
        {
            nLocal1 = 5;
            void* pLocal8 = &((Object_143DD0DE0_4*)sub_0000000143DD4A50(pLocal3))->n08;
            if (sub_0000000142F15C90(&((Object_143DD0DE0_5*)sub_0000000143DD4A80(pLocal8))->n118) < (void*)5)
            {
                if (sub_0000000140C14C10(sub_0000000142F13BD0(&((Object_143DD0DE0_5*)sub_0000000143DD4A80(pLocal8))->n118), sub_0000000142F14380(&((Object_143DD0DE0_5*)sub_0000000143DD4A80(pLocal8))->n118), &pArg2) == sub_0000000142F14380(&((Object_143DD0DE0_5*)sub_0000000143DD4A80(pLocal8))->n118))
                {
                    void* pLocal12 = &((Object_143DD0DE0_5*)sub_0000000143DD4A80(pLocal8))->n118;
                    sub_0000000143D39BB0(pLocal12, &pArg2);
                    nLocal1 = 0;
                }
                else
                {
                    nLocal1 = 6;
                }
            }
        }
    }
    return nLocal1;
}
