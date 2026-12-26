// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1404778F0;
struct Object_14532AF70;
struct Object_145326FE0;
struct Object_145326FE0_1;
struct Object_145326FE0_2;
struct Object_145326FE0_3;
struct Object_145326FE0_4;
struct Object_145326FE0
{
    void* _unk0x00[4];
};
struct Object_145326FE0_1
{
    long long _unk0x00[5];
};
struct Object_145326FE0_2
{
    void* _unk0x00[5];
};
struct Object_145326FE0_3
{
    long long _unk0x00[5];
};
struct Object_145326FE0_4
{
    void* p00;                          // 0x00
};

struct Map_1412953E0
{
    ~Map_1412953E0();   // 0x0000000140477370
    void* _unk0x00[1];
};
extern char g_000000014B89C030[];   // 0x000000014B89C030
extern unsigned char g_000000014B89C050;   // 0x000000014B89C050
extern unsigned long long g_000000014B89C058;   // 0x000000014B89C058
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000140473CD0(void*);   // 0x0000000140473CD0
void* Map_1413144C0(void*);   // 0x00000001404764E0
void* sub_00000001404778F0(Object_1404778F0*, void*);   // 0x00000001404778F0
void* operator new(unsigned long long);   // 0x00000001437D54F0
// iblis: differs the operator itself
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145008680(void*);   // 0x0000000145008680
void sub_00000001450116B0(void*);   // 0x00000001450116B0
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_0000000145043C80(void*, void*, void*);   // 0x0000000145043C80
bool sub_0000000145126560();   // 0x0000000145126560
void* sub_000000014532AF70(Object_14532AF70*, void*, void*);   // 0x000000014532AF70
void* sub_000000014532C000(void*, void*);   // 0x000000014532C000

// 0x0000000145326FE0
void* sub_0000000145326FE0(int nArg1, void* pArg2)
{
    if (!g_000000014B89C050)
    {
        if (g_000000014B89C050)
        {
        }
        else
        {
            sub_0000000145039870((void*)"ASSERT(s_init)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\igr_sdk\\src\\export.cpp", 263);
            sub_0000000144FEBC80();
        }
        return 0;
    }
    if (sub_0000000145126560())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(Thread::IsAppThread())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\igr_sdk\\src\\export.cpp", 267);
        sub_0000000144FEBC80();
    }
    Object_145326FE0 tLocal2;
    Map_1413144C0(&tLocal2);
    if (pArg2)
    {
        int nLocal3 = 0;
        for (; nLocal3 < nArg1; ++nLocal3)
        {
            Object_145326FE0_1 tLocal4;
            sub_0000000145008680(&tLocal4);
            unsigned char nLocal6;
            void* pLocal5 = Allocator_143E5C680(&nLocal6);
            void* pLocal7 = (void*)((long long*)pArg2)[nLocal3];
            Object_145326FE0_2 tLocal8;
            String_143E5C680(&tLocal8, pLocal7, (unsigned long long)pLocal5);
            sub_0000000145043C80(&tLocal8, &tLocal4, (void*)1);
            FreeBuffer(*(Buffer*)(&tLocal8));
            Object_145326FE0_3 tLocal9;
            Erase(sub_00000001404778F0((Object_1404778F0*)(&tLocal2), &tLocal4), &tLocal9);
            sub_00000001450116B0(&tLocal4);
        }
    }
    ++g_000000014B89C058;
    void* pLocal10 = (void*)g_000000014B89C058;
    void* pLocal11 = operator new(448);
    void* pLocal13;
    if (pLocal11)
    {
        void* pLocal12 = sub_0000000140473CD0(&tLocal2);
        pLocal13 = sub_000000014532AF70((Object_14532AF70*)pLocal11, pLocal10, pLocal12);
    }
    else
    {
        pLocal13 = 0;
    }
    void* pLocal14 = pLocal10;
    ((Object_145326FE0_4*)sub_000000014532C000(g_000000014B89C030, &pLocal14))->p00 = pLocal13;
    void* pLocal1 = pLocal10;
    ((Map_1412953E0*)(&tLocal2))->Map_1412953E0::~Map_1412953E0();
    return pLocal1;
    ((Map_1412953E0*)(&tLocal2))->Map_1412953E0::~Map_1412953E0();
}
