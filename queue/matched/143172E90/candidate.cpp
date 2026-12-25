// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Buffer;
struct Object_14033A3B0;
struct Object_1403558F0;
struct Object_1405338E0;
struct Object_1414CBAE0;
struct Object_1431781B0_1;
struct Streamer;
struct Object_143172E90;
struct Object_143172E90_1;
struct Object_143172E90_2;
struct Object_143172E90_3;
struct Object_143172E90_4;
struct Object_143172E90_5;
struct Object_143172E90_6;
struct alignas(8) Object_143172E90
{
    void* _unk0x00[2];
};
struct alignas(8) Object_143172E90_1
{
    void* _unk0x00[33];
};
struct alignas(8) Object_143172E90_2
{
    void* _unk0x00[24];
};
struct alignas(8) Object_143172E90_3
{
    long long _unk0x00[5];
};
struct alignas(8) Object_143172E90_4
{
    long long _unk0x00[24];
};
struct alignas(8) Object_143172E90_5
{
    void* _unk0x00[2];
};
struct alignas(8) Object_143172E90_6
{
    void* _unk0x00[3];
};

struct SharedRef_140E89FC0
{
    ~SharedRef_140E89FC0();   // 0x00000001414C4120
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
struct SharedPtr_1407E5A40
{
    ~SharedPtr_1407E5A40();   // 0x0000000141AA8430
    void* _unk0x00[1];
};
extern char g_0000000147F18370[];   // 0x0000000147F18370
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void* sub_000000014033AAB0(void*);   // 0x000000014033AAB0
// iblis: differs the result is used here
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void* sub_00000001403558F0(Object_1403558F0*, void*);   // 0x00000001403558F0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
bool sub_00000001405338E0(Object_1405338E0*);   // 0x00000001405338E0
void* Object_1414C1D70(void*, void*);   // 0x00000001414C1D70
void* sub_00000001414C4660(void*, void*);   // 0x00000001414C4660
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void* sub_00000001414CD030();   // 0x00000001414CD030
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900
void* sub_0000000141A5BF80(void*, int, void*, void*, int, void*, void*);   // 0x0000000141A5BF80
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000141B9C9C0(void*, void*);   // 0x0000000141B9C9C0
void sub_0000000141B9DE60(void*, void*);   // 0x0000000141B9DE60
void* sub_0000000143172DA0(void*, void*, void*, unsigned char);   // 0x0000000143172DA0
void sub_0000000143174F50(void*, void*);   // 0x0000000143174F50
void sub_0000000143174F80(void*, void*);   // 0x0000000143174F80
void* sub_0000000143177910(void*, void*);   // 0x0000000143177910
void* sub_00000001431781B0(Object_1431781B0_1*, Buffer*, void*, void*, void*, int);   // 0x00000001431781B0
void sub_0000000143178300(void*);   // 0x0000000143178300
void* sub_0000000143178EF0(void*, int);   // 0x0000000143178EF0
void* sub_000000014317B850(void*);   // 0x000000014317B850

namespace PopcornFileSystem {
// 0x0000000143172E90
void* OpenStream(void* pArg1, void* pArg2, void* pArg3, int nArg4, unsigned char nArg5)
{
    Object_143172E90 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000147F18370, 1);
#line 964 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp"
    D2_ASSERT_TEXT((nArg4 == 2 || !nArg4), "mode == IFileSystem::Access_WriteCreate || mode == IFileSystem::Access_Read");
    void* pLocal2;
    Object_1414C1D70(&pLocal2, pArg3);
    if (nArg5)
    {
        void* pLocal3;
        sub_00000001414C4660(&pLocal2, sub_0000000143172DA0(pArg1, &pLocal3, pArg3, nArg5));
        ((SharedRef_140E89FC0*)(&pLocal3))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    }
    void* pLocal4 = sub_000000014317B850(pArg1);
    void* pLocal5;
    sub_0000000141B9C9C0(&pLocal5, sub_0000000143178EF0(pLocal4, 0));
    Object_143172E90_1 tLocal6;
    sub_00000001403558F0((Object_1403558F0*)(&tLocal6), sub_00000001414CBAE0((Object_1414CBAE0*)(&pLocal2)));
    unsigned char nLocal8;
    void* pLocal7 = Allocator_143E5C680(&nLocal8);
    void* pLocal9 = sub_00000001414CBAE0((Object_1414CBAE0*)(&pLocal2));
    Object_143172E90_2 tLocal10;
    sub_0000000140354F20(&tLocal10, pLocal9, pLocal7);
    Object_143172E90_3 tLocal11;
    Object_143172E90_4 tLocal12;
    sub_0000000143174F80(&tLocal11, sub_0000000143177910(&tLocal12, &tLocal10));
    sub_0000000143178300(&tLocal12);
    void* pLocal13 = sub_00000001419855E0();
    Object_143172E90_5 tLocal14;
    sub_0000000141985900((Streamer*)pLocal13, &tLocal14, &tLocal6, 0);
    if (sub_00000001405338E0((Object_1405338E0*)sub_000000014049A420(&tLocal14)))
    {
        void* pLocal15 = sub_0000000141A5BF80((void*)80, 0, (void*)"Diablo2", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\popcorn_impl.cpp", 992, (void*)"class PopcornFX::TRefPtr<class PopcornFX::CFileStream> __cdecl PopcornFileSystem::OpenStream(const class PopcornFX::CString &,enum PopcornFX::IFileSystem::EAccessPolicy,bool)", sub_00000001414CD030());
        void* pLocal22;
        if (pLocal15)
        {
            void* pLocal17;
            void* pLocal16 = &pLocal17;
            void* pLocal18 = sub_0000000141B9C9C0(pLocal16, &pLocal5);
            Object_143172E90_6 tLocal20;
            void* pLocal19 = &tLocal20;
            void* pLocal21 = sub_000000014052F3F0(pLocal19, &tLocal14);
            pLocal22 = sub_00000001431781B0((Object_1431781B0_1*)pLocal15, (Buffer*)pLocal21, pArg1, pLocal18, &pLocal2, nArg4);
        }
        else
        {
            pLocal22 = 0;
        }
        sub_0000000143174F50(pArg2, pLocal22);
        ReleaseBuffer(*(Buffer*)(&tLocal14));
        FreeBuffer(*(Buffer*)(&tLocal10));
        ((Object_141321170_1404270D0*)(&tLocal6))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        ((SharedPtr_1407E5A40*)(&pLocal5))->SharedPtr_1407E5A40::~SharedPtr_1407E5A40();
        ((SharedRef_140E89FC0*)(&pLocal2))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        sub_000000014033AAB0(&tLocal1);
        return pArg2;
    }
    else
    {
        sub_0000000141B9DE60(pArg2, 0);
        ReleaseBuffer(*(Buffer*)(&tLocal14));
        FreeBuffer(*(Buffer*)(&tLocal10));
        ((Object_141321170_1404270D0*)(&tLocal6))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
        ((SharedPtr_1407E5A40*)(&pLocal5))->SharedPtr_1407E5A40::~SharedPtr_1407E5A40();
        ((SharedRef_140E89FC0*)(&pLocal2))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
        sub_000000014033AAB0(&tLocal1);
        return pArg2;
    }
    ReleaseBuffer(*(Buffer*)(&tLocal14));
    FreeBuffer(*(Buffer*)(&tLocal10));
    ((Object_141321170_1404270D0*)(&tLocal6))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    ((SharedPtr_1407E5A40*)(&pLocal5))->SharedPtr_1407E5A40::~SharedPtr_1407E5A40();
    ((SharedRef_140E89FC0*)(&pLocal2))->SharedRef_140E89FC0::~SharedRef_140E89FC0();
    return sub_000000014033AAB0(&tLocal1);
}
}
