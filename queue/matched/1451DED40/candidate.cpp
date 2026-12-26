// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall SHGetFolderPathW(int, int, int, int, void*);
struct Buffer;
struct Object_1451E10A0;
struct Object_1451E2B30;
struct Object_1451DED40;
struct Object_1451DED40_1;
struct Object_1451DED40_2;
struct Object_1451DED40_3;
struct Object_1451DED40
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_1451DED40_1
{
    long long _unk0x00[130];
};
struct Object_1451DED40_2
{
    void* _unk0x00[20];
};
struct Object_1451DED40_3
{
    void* _unk0x00[6];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* String_000000014005D040(void*, void*);   // 0x00000001403B6390
int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* Made_140FE5DD0(void*, void*);   // 0x0000000140FE5DD0
void sub_0000000143B0C640(void*, void*, void*);   // 0x0000000143B0C640
void* sub_00000001451DFD80(void*, void*, void*, void*, void*);   // 0x00000001451DFD80
// iblis: differs the caller passes 5 arguments
int sub_00000001451E0C20(void*);   // 0x00000001451E0C20
void* Made_1451E0E40(void*, void*);   // 0x00000001451E0E40
struct Stream_1451E0FE0
{
    Stream_1451E0FE0(int);   // 0x00000001451E0FE0
};
// iblis: differs the types it is used with here
void* sub_00000001451E10A0(void**, Object_1451E10A0**);   // 0x00000001451E10A0
void* sub_00000001451E1120(void*);   // 0x00000001451E1120
bool sub_00000001451E1530(void*);   // 0x00000001451E1530
bool sub_00000001451E1B20(void*);   // 0x00000001451E1B20
// iblis: differs the result is used here as bool
bool sub_00000001451E28C0(void*);   // 0x00000001451E28C0
void sub_00000001451E2B30(Object_1451E2B30*, void*, int);   // 0x00000001451E2B30

// 0x00000001451DED40
bool sub_00000001451DED40(Object_1451DED40* pArg1, int nArg2, void* pArg3)
{
    if (!sub_00000001451E1530(&pArg1->n08))
    {
        int nLocal1 = 0;
        int nLocal2;
        return sub_0000000140FE3A60(Made_140FE5DD0(&nLocal2, &nLocal1)) ? true : false;
    }
    Object_1451DED40_1 tLocal4 = {};
    int nLocal3 = SHGetFolderPathW(0, 28, 0, 0, &tLocal4);
    int nLocal5 = 0;
    int nLocal6;
    if (nLocal3 != sub_00000001451E0C20(Made_1451E0E40(&nLocal6, &nLocal5)))
    {
        int nLocal7 = 0;
        int nLocal8;
        return sub_0000000140FE3A60(Made_140FE5DD0(&nLocal8, &nLocal7)) ? true : false;
    }
    sub_0000000143B0C640(&tLocal4, (void*)520, (void*)L"\\Blizzard Entertainment\\ClientSdk\\cookie.bin");
    Object_1451DED40_2 tLocal9;
    ((Stream_1451E0FE0*)&tLocal9)->Stream_1451E0FE0::Stream_1451E0FE0(1);
    sub_00000001451E2B30((Object_1451E2B30*)(&tLocal9), &tLocal4, 4);
    if (!sub_00000001451E28C0(&tLocal9))
    {
        int nLocal10 = 0;
        int nLocal12;
        unsigned char nLocal11 = sub_0000000140FE3A60(Made_140FE5DD0(&nLocal12, &nLocal10)) ? true : false;
        sub_00000001451E1B20(&tLocal9);
        return *(bool*)&nLocal11;
    }
    bool nLocal14;
    void* pLocal13 = Allocator_143E5C680(&nLocal14);
    void* pLocal16;
    void* pLocal15 = &pLocal16;
    void* pLocal17 = sub_00000001451E1120(pLocal15);
    void* pLocal19;
    void* pLocal18 = &pLocal19;
    void* pLocal20 = sub_00000001451E10A0((void**)pLocal18, (Object_1451E10A0**)(&tLocal9));
    Object_1451DED40_3 tLocal21;
    String_000000014005D040(pArg3, sub_00000001451DFD80(&tLocal21, pLocal20, pLocal17, pLocal13, 0));
    FreeBuffer(*(Buffer*)(&tLocal21));
    int nLocal22 = 1;
    int nLocal24;
    unsigned char nLocal23 = sub_0000000140FE3A60(Made_140FE5DD0(&nLocal24, &nLocal22)) ? true : false;
    sub_00000001451E1B20(&tLocal9);
    return *(bool*)&nLocal23;
    return sub_00000001451E1B20(&tLocal9);
}
