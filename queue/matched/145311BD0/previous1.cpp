// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall MultiByteToWideChar(int, int, void*, int, void*, int);
extern "C" __declspec(dllimport) void* __stdcall FindFirstFileW(void*, void*);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
extern "C" __declspec(dllimport) int __stdcall FindNextFileW(void*, void*);
extern "C" __declspec(dllimport) void __stdcall FindClose(void*);
struct Buffer;
struct Object_1403363A0;
struct Object_145311BD0;
struct Object_145311BD0_1;
struct Object_145311BD0_2;
struct Object_145311BD0_3;
struct Object_145311BD0_4;
struct Object_145311BD0_5;
struct Object_145311BD0
{
    void* _unk0x00[3];
};
struct Object_145311BD0_1
{
    void* _unk0x00[5];
};
struct Object_145311BD0_2
{
    long long _unk0x00[66];
};
struct Object_145311BD0_3
{
    void* _unk0x00[5];
    int _unk0x28;
    unsigned char n2C;                  // 0x2C
    unsigned char _unk0x2D;
    unsigned short _unk0x2E;
    void* _unk0x30[68];
};
struct Object_145311BD0_4
{
    void* _unk0x00[5];
};
struct Object_145311BD0_5
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct Temp_14337E900
{
    Temp_14337E900(void*, void*);   // 0x000000014337AD40
    // iblis: differs a constructor
    ~Temp_14337E900();   // 0x000000014337E900
    void* aData[7];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
void* sub_00000001403352C0(void*);   // 0x00000001403352C0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403B5EB0(void*, void*);   // 0x00000001403B5EB0
void* sub_000000014087FFB0(void*, void*, unsigned char, void*);   // 0x000000014087FFB0
void* sub_000000014144B080(void*, void*, void*);   // 0x000000014144B080
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
bool sub_0000000145312CA0(void*, void*);   // 0x0000000145312CA0


// 0x0000000145311BD0
void* sub_0000000145311BD0(void* pArg1, void* pArg2)
{
    int nLocal9;
    int nLocal11;
    void* pLocal4;
    void* pLocal12;
    Object_145311BD0 tLocal1;
    Object_145311BD0_4 tLocal8;
    Object_145311BD0_1 tLocal2;
    Array_14107D940(&tLocal1);
    sub_000000014144B080(&tLocal2, pArg2, (void*)"*");
    Object_145311BD0_2 tLocal3;
    if (!MultiByteToWideChar(0xFDE9, 0, c_str(&tLocal2), -1, &tLocal3, 260))
    {
        sub_00000001403B5EB0(pArg1, &tLocal1);
        FreeBuffer(*(Buffer*)(&tLocal2));
        ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
        return pArg1;
    }
    Object_145311BD0_3 tLocal5;
    pLocal4 = FindFirstFileW(&tLocal3, &tLocal5);
    if (pLocal4 != (void*)-1)
    {
        do
        {
            unsigned char nLocal7;
            unsigned char nLocal6;
            if (sub_0000000145312CA0((void*)&(const Temp_14337E900&)Temp_14337E900((void*)".", sub_000000014337AD30(&nLocal6)), &tLocal5.n2C) || sub_0000000145312CA0((void*)&(const Temp_14337E900&)Temp_14337E900((void*)".", sub_000000014337AD30(&nLocal7)), &tLocal5.n2C))
            {
                continue;
            }
            nLocal9 = WideCharToMultiByte(0xFDE9, 0, &tLocal5.n2C, -1, 0, 0, 0, 0);
            if (nLocal9 != 0)
            {
            }
            else
            {
                sub_0000000145039870((void*)"ASSERT(length != 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Platform\\src\\Win32\\Directory.cpp", 127);
                sub_0000000144FEBC80();
            }
            unsigned char nLocal10;
            sub_000000014087FFB0(&tLocal8, (void*)(long long)(nLocal9 - 1), 0, Allocator_143E5C680(&nLocal10));
            nLocal11 = (int)(long long)(&((Object_145311BD0_5*)sub_000000014033EFC0(&tLocal8))->n01);
            pLocal12 = sub_000000014033DF70(&tLocal8);
            WideCharToMultiByte(0xFDE9, 0, &tLocal5.n2C, -1, pLocal12, nLocal11, 0, 0);
            sub_00000001403363A0((Object_1403363A0*)(&tLocal1), sub_00000001403352C0(&tLocal8));
            FreeBuffer(*(Buffer*)(&tLocal8));
        } while (FindNextFileW(pLocal4, &tLocal5));
    }
    FindClose(pLocal4);
    sub_00000001403B5EB0(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal2));
    ((SharedPtr_141472710*)(&tLocal1))->SharedPtr_141472710::~SharedPtr_141472710();
    return pArg1;
}
