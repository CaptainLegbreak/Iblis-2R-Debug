// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Element_140B491D0;
struct Object_140384120;
struct Object_140384120_1;
struct Streamer;
struct Object_140B3F1B0;
struct Object_140B3F1B0_1;
struct Object_140B3F1B0_2;
struct Object_140B3F1B0_3;
struct Object_140B3F1B0_4;
struct Object_140B3F1B0_5;
struct Object_140B3F1B0_6;
struct Object_140B3F1B0
{
    void* _unk0x00[2];
};
struct Object_140B3F1B0_1
{
    void* _unk0x00[2];
};
struct Object_140B3F1B0_2
{
    long long _unk0x00[2];
};
struct Object_140B3F1B0_3
{
    void* _unk0x00[24];
};
struct Object_140B3F1B0_4
{
    void* _unk0x00[24];
};
struct Object_140B3F1B0_5
{
    long long _unk0x00[14];
};
struct Object_140B3F1B0_6
{
    void* _unk0x00[2];
};

struct Array_140B491D0
{
    Element_140B491D0& operator[](unsigned long long);   // 0x0000000140B491D0
    void* _unk0x00[1];
};
struct Object_141321170_1404270D0
{
    ~Object_141321170_1404270D0();   // 0x00000001404270D0
    void* _unk0x00[1];
};
extern char g_0000000145CF6DC0[];   // 0x0000000145CF6DC0
extern char g_0000000149E92BC0[];   // 0x0000000149E92BC0
extern char g_0000000149E92C10[];   // 0x0000000149E92C10
void* Allocator_143E5C680(void*);   // 0x0000000140335370
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void ReleaseBuffer(Buffer&);   // 0x0000000140427010
bool sub_000000014054AB00(void*);   // 0x000000014054AB00
void* sub_0000000140B45650(void*, void*);   // 0x0000000140B45650
void sub_0000000140B459F0(void*, void*);   // 0x0000000140B459F0
void* sub_0000000140B483E0(void*, void*);   // 0x0000000140B483E0
void* sub_0000000140B48810(void*, void*, void*);   // 0x0000000140B48810
void* sub_0000000140B4DB60(void*);   // 0x0000000140B4DB60
void* sub_00000001419855E0();   // 0x00000001419855E0
void* sub_0000000141985900(Streamer*, void*, void*, int);   // 0x0000000141985900

// 0x0000000140B3F1B0
void PresetPreloadCombinedDs1(unsigned char nArg1)
{
    Object_140B3F1B0 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145CF6DC0, 1);
    if ((void*)(unsigned long long)(unsigned int)nArg1 > sub_0000000140B4DB60(g_0000000149E92C10))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    if (!sub_000000014054AB00(&((Array_140B491D0*)g_0000000149E92C10)->operator[]((unsigned long long)(unsigned int)nArg1)))
    {
        sub_000000014033AAB0(&tLocal1);
        return;
    }
    unsigned char nLocal3;
    void* pLocal2 = Allocator_143E5C680(&nLocal3);
    Object_140B3F1B0_1 tLocal5;
    void* pLocal4 = &tLocal5;
    void* pLocal6 = Handle_141293D00((Object_140384120*)pLocal4, (Object_140384120_1*)((Object_140B3F1B0_2*)g_0000000149E92BC0 + ((unsigned int)nArg1)));
    Object_140B3F1B0_3 tLocal7;
    sub_0000000140B48810(&tLocal7, pLocal6, pLocal2);
    sub_000000014033D8E0(&tLocal7, (void*)"combined_ds1.bin");
    Object_140B3F1B0_4 tLocal8;
    sub_0000000140B45650(&tLocal8, &tLocal7);
    bool nLocal10;
    Object_140B3F1B0_5 tLocal9;
    sub_0000000140B459F0(&tLocal9, sub_0000000140B483E0(&nLocal10, &nArg1));
    void* pLocal11 = sub_00000001419855E0();
    Object_140B3F1B0_6 tLocal12;
    sub_0000000141985900((Streamer*)pLocal11, &tLocal12, &tLocal8, 0);
    ReleaseBuffer(*(Buffer*)(&tLocal12));
    ((Object_141321170_1404270D0*)(&tLocal8))->Object_141321170_1404270D0::~Object_141321170_1404270D0();
    FreeBuffer(*(Buffer*)(&tLocal7));
    sub_000000014033AAB0(&tLocal1);
}
