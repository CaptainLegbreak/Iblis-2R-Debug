// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145127B20;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1452FC260;
struct Object_1452FC260_1;
struct Object_1452FC260_2;
struct Object_1452FC260_3;
struct Object_1452FC260
{
    char _unk0x00[0xA8];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x7];
    unsigned char nB0;                  // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x17];
    unsigned long long nE0;             // 0xE0
};
struct Object_1452FC260_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1452FC260_2
{
    void* _unk0x00[12];
};
struct Object_1452FC260_3
{
    void* p00;                          // 0x00
    long long a08[19];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void* sub_0000000140396380(void*);   // 0x0000000140396380
void* sub_00000001403977C0(void*);   // 0x00000001403977C0
void* sub_000000014039A0F0(void*);   // 0x000000014039A0F0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140486450(void*, void*, void*);   // 0x0000000140486450
void* sub_0000000140941CE0(void*, void*, void*, void*);   // 0x0000000140941CE0
void* sub_0000000140C5DEA0(void*, void*);   // 0x0000000140C5DEA0
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(Object_145127B20*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_0000000145128160(void*, long long, long long, long long, void*, int);   // 0x0000000145128160
void sub_00000001452FC5A0(void*);   // 0x00000001452FC5A0
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_00000001452FCB00(void*, unsigned char);   // 0x00000001452FCB00
void* sub_00000001453089E0(void*);   // 0x00000001453089E0

// 0x00000001452FC260
bool sub_00000001452FC260(Object_1452FC260* pArg1, void* pArg2, long long nArg3)
{
    if (pArg1->nA8)
    {
        return false;
    }
    if (!nArg3)
    {
        return true;
    }
    void* pLocal1 = sub_000000014039A0F0(&pArg1->nB0);
    pLocal1 = pLocal1;
    void* pLocal2 = &pArg1->nB0;
    sub_0000000140941CE0(pLocal2, sub_00000001403977C0(&pArg1->nB0), pArg2, &((Object_1452FC260_1*)((char*)pArg2 + nArg3))->n00);
    while ((void*)pArg1->nE0 < sub_000000014039A0F0(&pArg1->nB0))
    {
        unsigned char nLocal3 = 0;
        if (!sub_00000001453089E0(&pArg1->nC8))
        {
            sub_00000001452FC5A0(pArg1);
            if (pArg1->nA8)
            {
                return false;
            }
            if (!sub_00000001453089E0(&pArg1->nC8))
            {
                break;
            }
            nLocal3 = 1;
        }
        if (!sub_00000001452FCB00(pArg1, nLocal3))
        {
            if (sub_0000000145127720() && sub_0000000145127B20((Object_145127B20*)g_000000014B89BC88) <= 2 && sub_00000001451276A0(2))
            {
                Object_1452FC260_2 tLocal4;
                sub_0000000145127D70((Object_145127D70*)(&tLocal4), g_000000014B89BC88, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\chromium_websocket.cpp", 119);
                Object_1452FC260_3 tLocal6;
                void* pLocal5 = sub_00000001403BD1A0(&tLocal6.a08, (void*)"Buffer Pos: ");
                void* pLocal7 = (void*)(pArg1->nE0 - (long long)pLocal1);
                sub_0000000140C5DEA0(pLocal5, pLocal7);
                sub_0000000145127F90((Object_145127F90*)(&tLocal4));
            }
            sub_0000000145128160(g_000000014B89BC88, (long long)pArg2, nArg3, 16, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\chromium_websocket.cpp", 120);
            return false;
        }
        if (sub_00000001453089E0(&pArg1->nC8))
        {
            break;
        }
    }
    void* pLocal8 = &pArg1->nB0;
    void* pLocal9 = (char*)sub_0000000140396380(&pArg1->nB0) + pArg1->nE0;
    void* pLocal10 = sub_0000000140396380(&pArg1->nB0);
    sub_0000000140486450(pLocal8, pLocal10, pLocal9);
    pArg1->nE0 = 0;
    return true;
}
