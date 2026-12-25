// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_142D7E000_1;
struct Object_142D8F900;
struct Object_142D94530;
struct Streamer;
struct Object_142D7AD00;
struct Object_142D7AD00_1;
struct Object_142D7AD00_2;
struct Object_142D7AD00_3;
struct Object_142D7AD00_4;
struct Object_142D7AD00_5;
struct Object_142D7AD00_6;
struct Object_142D7AD00_7;
struct Object_142D7AD00_8;
struct Object_142D7AD00_9;
struct Object_142D7AD00
{
    void* _unk0x00[2];
};
struct Object_142D7AD00_1
{
    void* _unk0x00[2];
};
struct Object_142D7AD00_2
{
    void* _unk0x00[2];
};
struct Object_142D7AD00_3
{
    void* p00;                          // 0x00
};
struct Object_142D7AD00_4
{
    long long _unk0x00[24];
};
struct Object_142D7AD00_5
{
    void* _unk0x00[23];
    unsigned char nB8;                  // 0xB8
    unsigned char _unk0xB9;
    unsigned short _unk0xBA;
    int _unk0xBC;
};
struct Object_142D7AD00_6
{
    void* _unk0x00[14];
};
struct Object_142D7AD00_7
{
    long long _unk0x00[24];
};
struct Object_142D7AD00_8
{
    char _unk0x00[0x38];
    unsigned char n38;                  // 0x38
};
struct Object_142D7AD00_9
{
    void* _unk0x00[3];
};

struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern unsigned char g_00000001479D0D27;   // 0x00000001479D0D27
extern char g_00000001479D6510[];   // 0x00000001479D6510
extern char g_00000001479D6538[];   // 0x00000001479D6538
extern char g_000000014B01C948[];   // 0x000000014B01C948
extern char g_000000014B01C9D8[];   // 0x000000014B01C9D8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
bool sub_0000000140362490(void*, void*);   // 0x0000000140362490
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void* sub_000000014101AC30(void*, void*, unsigned char);   // 0x000000014101AC30
void sub_000000014101E2A0(void*);   // 0x000000014101E2A0
void sub_000000014102B350(void*);   // 0x000000014102B350
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_0000000142B58980(void*);   // 0x0000000142B58980
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool PopulateTextureHandleTextureAndView(void*, void*);   // 0x0000000142D7A370
// iblis: differs the object is seen here through a placeholder type of this unit
bool CreateTextureFromFileDDS(void*, void*);   // 0x0000000142D7B090
void sub_0000000142D7E000(Object_142D7E000_1*, void*);   // 0x0000000142D7E000
void WatchFile(void*);   // 0x0000000142D7E080
void sub_0000000142D82E80(void*, void*);   // 0x0000000142D82E80
bool sub_0000000142D83100(void*, void*);   // 0x0000000142D83100
void* sub_0000000142D8BF80(void*, void*);   // 0x0000000142D8BF80
void sub_0000000142D8E340(void*);   // 0x0000000142D8E340
void* sub_0000000142D8F900(Object_142D8F900*, void*);   // 0x0000000142D8F900
bool sub_0000000142D944D0(void*);   // 0x0000000142D944D0
bool sub_0000000142D94530(Object_142D94530*);   // 0x0000000142D94530
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0
// iblis: differs the object is seen here through a placeholder type of this unit
void* bcGetExtension(char*);   // 0x000000014378ED70

// 0x0000000142D7AD00
unsigned char CreateTextureDataFromFile(void* pArg1, void* pArg2)
{
    Object_142D7AD00 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_00000001479D6510, 1);
#line 1208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\texture_cache.cpp"
    D2_ASSERT_TEXT(sub_0000000142D83100(pArg2, 0), "outTextureData != nullptr");
    void* pLocal2 = bcGetExtension((char*)c_str(pArg1));
    if (sub_0000000140362490(pLocal2, (void*)".dds") || sub_0000000140362490(pLocal2, (void*)".ibls"))
    {
        if (CreateTextureFromFileDDS(pArg1, pArg2))
        {
            Object_142D7AD00_1 tLocal3;
            sub_000000014101AC30(&tLocal3, g_000000014B01C948, g_00000001479D0D27);
            Object_142D7AD00_2 tLocal4;
            tracy::ZoneScoped(&tLocal4, g_00000001479D6538, 1);
            sub_000000014102B350(&tLocal3);
            sub_000000014033AAB0(&tLocal4);
            void* pLocal5 = sub_0000000142B58980(pArg2);
            ((Object_142D7AD00_3*)sub_0000000142D8F900((Object_142D8F900*)g_000000014B01C9D8, pArg1))->p00 = pLocal5;
            unsigned char nLocal6 = 1;
            sub_000000014101E2A0(&tLocal3);
            sub_000000014033AAB0(&tLocal1);
            return (unsigned char)nLocal6;
        }
        unsigned char nLocal7 = 0;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal7;
    }
    unsigned char nLocal9;
    void* pLocal8 = Allocator_143E5C680(&nLocal9);
    void* pLocal10 = c_str(pArg1);
    Object_142D7AD00_4 tLocal11;
    sub_0000000140354F20(&tLocal11, pLocal10, pLocal8);
    bool nLocal12 = !PopulateTextureHandleTextureAndView(&tLocal11, pArg2);
    FreeBuffer(*(Buffer*)(&tLocal11));
    if (nLocal12)
    {
        unsigned char nLocal13 = 0;
        sub_000000014033AAB0(&tLocal1);
        return (unsigned char)nLocal13;
    }
    Object_142D7AD00_5 tLocal14;
    sub_0000000140B45650(&tLocal14, pArg1);
    Object_142D7AD00_7 tLocal16;
    Object_142D7AD00_6 tLocal15;
    sub_0000000142D82E80(&tLocal15, sub_0000000142D8BF80(&tLocal16, pArg1));
    sub_0000000142D8E340(&tLocal16);
    sub_0000000142D7E000((Object_142D7E000_1*)(&tLocal14), &((Object_142D7AD00_8*)sub_000000014106B4B0(pArg2))->n38);
    if (bcStrStr((char const*)c_str(pArg1), "terrain"))
    {
        tLocal14.nB8 = 255;
    }
    else
    {
        if (!sub_0000000142D94530((Object_142D94530*)sub_0000000142B78350()) && sub_0000000142D944D0(sub_000000014106B4B0(pArg2)))
        {
            tLocal14.nB8 = 0;
        }
        else
        {
            tLocal14.nB8 = 100;
        }
    }
    void* pLocal17 = sub_00000001419855E0();
    Object_142D7AD00_9 tLocal18;
    sub_0000000141985900((Streamer*)pLocal17, &tLocal18, &tLocal14, 1);
    WatchFile(pArg1);
    unsigned char nLocal19 = 1;
    ReleaseBuffer(*(Buffer*)(&tLocal18));
    ((Object_141321170_1404270D0*)(&tLocal14))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    sub_000000014033AAB0(&tLocal1);
    return (unsigned char)nLocal19;
}
