// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall SHGetFolderPathW(int, int, int, int, void*);
extern "C" __declspec(dllimport) void __stdcall CreateDirectoryW(void*, int);
extern "C" __declspec(dllimport) void __stdcall DeleteFileW(void*);
struct Buffer;
struct Object_1403C48E0_1;
struct Object_1431F3670;
struct Object_1451E10A0;
struct Object_1451E2B30;
struct Object_1451DE8B0;
struct Object_1451DE8B0_1;
struct Object_1451DE8B0_2;
struct Object_1451DE8B0_3;
struct Object_1451DE8B0_4;
struct Object_1451DE8B0_5;
struct Object_1451DE8B0_6;
struct Object_1451DE8B0
{
    long long _unk0x00[130];
};
struct Object_1451DE8B0_1
{
    long long _unk0x00[10];
};
struct Object_1451DE8B0_2
{
    void* _unk0x00[20];
};
struct Object_1451DE8B0_3
{
    long long _unk0x00[5];
};
struct Object_1451DE8B0_4
{
    long long _unk0x00[10];
};
struct Object_1451DE8B0_5
{
    long long _unk0x00[5];
};
struct Object_1451DE8B0_6
{
    void* _unk0x00[18];
};
struct Interface_1451DE8B0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4();
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* size(void*);   // 0x000000014033EFC0
bool empty(void*);   // 0x00000001403975D0
void* sub_00000001403C48E0(Object_1403C48E0_1*, void*, void*);   // 0x00000001403C48E0
void sub_00000001431F3670(Object_1431F3670*);   // 0x00000001431F3670
void sub_0000000143B0C640(void*, void*, void*);   // 0x0000000143B0C640
struct Stream_144A98080
{
    Stream_144A98080(int);   // 0x0000000144A98080
};
// iblis: differs the types it is used with here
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
bool sub_00000001451E13F0(void*, void*);   // 0x00000001451E13F0
void* sub_00000001451E1570(void*);   // 0x00000001451E1570
void* sub_00000001451E15E0(void*);   // 0x00000001451E15E0
void sub_00000001451E1B20(void*);   // 0x00000001451E1B20
void* sub_00000001451E24E0(void*);   // 0x00000001451E24E0
void* sub_00000001451E2540(void*, void*);   // 0x00000001451E2540
void* sub_00000001451E25F0(void*);   // 0x00000001451E25F0
void* sub_00000001451E2720(void*, void*);   // 0x00000001451E2720
bool sub_00000001451E28C0(void*);   // 0x00000001451E28C0
bool sub_00000001451E28F0(void*);   // 0x00000001451E28F0
void sub_00000001451E2B30(Object_1451E2B30*, void*, int);   // 0x00000001451E2B30
void sub_00000001451E2BF0(void*, void*, int);   // 0x00000001451E2BF0
int sub_00000001451E2CB0(void*);   // 0x00000001451E2CB0
void sub_00000001453E1ED0(void*, void*);   // 0x00000001453E1ED0
void* sub_00000001453E28B0(void*);   // 0x00000001453E28B0
void sub_00000001453E2910(void*);   // 0x00000001453E2910
bool sub_0000000145691300(void*, void*);   // 0x0000000145691300
void* sub_0000000145691A60(void*, void*);   // 0x0000000145691A60

// 0x00000001451DE8B0
void sub_00000001451DE8B0(void* pArg1, int nArg2, void* pArg3)
{
    Object_1451DE8B0 tLocal2 = {};
    int nLocal1 = SHGetFolderPathW(0, 28, 0, 0, &tLocal2);
    int nLocal3 = 0;
    int nLocal4;
    if (nLocal1 != sub_00000001451E0C20(Made_1451E0E40(&nLocal4, &nLocal3)))
    {
        return;
    }
    sub_0000000143B0C640(&tLocal2, (void*)520, (void*)L"\\Blizzard Entertainment");
    CreateDirectoryW(&tLocal2, 0);
    sub_0000000143B0C640(&tLocal2, (void*)520, (void*)L"\\ClientSdk");
    CreateDirectoryW(&tLocal2, 0);
    sub_0000000143B0C640(&tLocal2, (void*)520, (void*)L"\\cookie.bin");
    Object_1451DE8B0_1 tLocal5;
    sub_00000001453E28B0(&tLocal5);
    if (((Interface_1451DE8B0*)pArg3)->vf4())
    {
        void* pLocal6 = sub_00000001451E24E0(&tLocal5);
        sub_00000001453E1ED0(pLocal6, pArg3);
    }
    Object_1451DE8B0_2 tLocal7;
    ((Stream_1451E0FE0*)&tLocal7)->Stream_1451E0FE0::Stream_1451E0FE0(1);
    sub_00000001451E2B30((Object_1451E2B30*)(&tLocal7), &tLocal2, 4);
    if (sub_00000001451E28C0(&tLocal7))
    {
        unsigned short nLocal9;
        void* pLocal8 = Allocator_143E5C680(&nLocal9);
        void* pLocal11;
        void* pLocal10 = &pLocal11;
        void* pLocal12 = sub_00000001451E1120(pLocal10);
        void* pLocal14;
        void* pLocal13 = &pLocal14;
        void* pLocal15 = sub_00000001451E10A0((void**)pLocal13, (Object_1451E10A0**)(&tLocal7));
        Object_1451DE8B0_3 tLocal16;
        sub_00000001451DFD80(&tLocal16, pLocal15, pLocal12, pLocal8, 0);
        Object_1451DE8B0_4 tLocal17;
        sub_00000001453E28B0(&tLocal17);
        if (sub_0000000145691300(&tLocal17, &tLocal16))
        {
            void* pLocal18 = sub_00000001451E25F0(&tLocal17);
            void* pLocal19;
            sub_00000001451E2540(pLocal18, &pLocal19);
            void* pLocal20;
            sub_00000001451E2720(pLocal18, &pLocal20);
            for (; sub_00000001451E13F0(&pLocal19, &pLocal20); sub_00000001451E15E0(&pLocal19))
            {
                void* pLocal21 = sub_00000001451E1570(&pLocal19);
                if (sub_00000001451E2CB0(pLocal21) == nArg2)
                {
                    continue;
                }
                void* pLocal22 = sub_00000001451E24E0(&tLocal5);
                sub_00000001453E1ED0(pLocal22, pLocal21);
            }
        }
        sub_00000001453E2910(&tLocal17);
        FreeBuffer(*(Buffer*)(&tLocal16));
    }
    sub_00000001451E1B20(&tLocal7);
    Object_1451DE8B0_5 tLocal23;
    sub_0000000145691A60(&tLocal5, &tLocal23);
    if (empty(&tLocal23))
    {
        DeleteFileW(&tLocal2);
    }
    else
    {
        Object_1451DE8B0_6 tLocal24;
        ((Stream_144A98080*)&tLocal24)->Stream_144A98080::Stream_144A98080(1);
        sub_00000001451E2BF0(&tLocal24, &tLocal2, 4);
        if (sub_00000001451E28F0(&tLocal24))
        {
            void* pLocal25 = size(&tLocal23);
            void* pLocal26 = sub_000000014033DF70(&tLocal23);
            sub_00000001403C48E0((Object_1403C48E0_1*)(&tLocal24), pLocal26, pLocal25);
        }
        sub_00000001431F3670((Object_1431F3670*)(&tLocal24));
    }
    FreeBuffer(*(Buffer*)(&tLocal23));
    sub_00000001453E2910(&tLocal5);
}
