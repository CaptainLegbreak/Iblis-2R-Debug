// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall GetVersionExA(void*);
extern "C" __declspec(dllimport) int __stdcall GetSystemDirectoryW(void*, int);
extern "C" __declspec(dllimport) void* __stdcall LoadLibraryW(void*);
extern "C" __declspec(dllimport) void* __stdcall GetProcAddress(void*, void*);
struct Buffer;
struct Object_145362860;
struct Object_145362860_1;
struct Object_145362860_2;
struct Object_145362860_3;
struct Object_145362860_4;
struct Object_145362860_5;
struct Object_145362860_6;
struct Object_145362860_7;
struct Object_145362860_8;
struct Object_145362860_9;
struct Object_145362860_10;
struct Object_145362860_11;
struct Object_145362860_12;
struct Object_145362860_13;
struct Object_145362860_14;
struct Object_145362860
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    void* _unk0x08[1];
    int n10;                            // 0x10
    int _unk0x14;
    void* _unk0x18[17];
};
struct Object_145362860_1
{
    void* _unk0x00[5];
};
struct Object_145362860_2
{
    void* _unk0x00[5];
};
struct Object_145362860_3
{
    void* _unk0x00[3];
};
struct Object_145362860_4
{
    void* _unk0x00[5];
};
struct Object_145362860_5
{
    void* _unk0x00[5];
};
struct Object_145362860_6
{
    void* _unk0x00[7];
};
struct Object_145362860_7
{
    unsigned char n00;                  // 0x00
};
struct Object_145362860_8
{
    unsigned char n00;                  // 0x00
};
struct Object_145362860_9
{
    long long _unk0x00[20];
};
struct Object_145362860_10
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_145362860_11
{
    void* _unk0x00[8];
};
struct Object_145362860_12
{
    void* _unk0x00[5];
};
struct Object_145362860_13
{
    void* _unk0x00[5];
};
struct Object_145362860_14
{
    void* _unk0x00[6];
};

struct D2OuterStrc
{
    void* Get(void*);   // 0x0000000145366EB0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern void* g_0000000149CFA320;   // 0x0000000149CFA320
extern void* g_0000000149CFA328;   // 0x0000000149CFA328
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014337AD30(void*);   // 0x000000014337AD30
void sub_000000014337E900(void*);   // 0x000000014337E900
void* sub_00000001433B29D0(void*);   // 0x00000001433B29D0
void sub_00000001436EB7B0(void*);   // 0x00000001436EB7B0
void sub_00000001436EBFB0(void*, void*);   // 0x00000001436EBFB0
void sub_0000000145356480(int*, int, void*);   // 0x0000000145356480
void sub_0000000145365150(void*, void*, void*, void*, void*);   // 0x0000000145365150
void* sub_00000001453651B0(void*, void*);   // 0x00000001453651B0
void sub_0000000145365510(void*);   // 0x0000000145365510
void sub_00000001453657C0(void*, int, int);   // 0x00000001453657C0
void sub_0000000145365980(void*, void*, void*);   // 0x0000000145365980
void sub_0000000145365D00(void*, void(*)(void*));   // 0x0000000145365D00
void* sub_0000000145365D30(void*, void*);   // 0x0000000145365D30
void sub_0000000145365FE0(void*);   // 0x0000000145365FE0
void* sub_0000000145366410(void*);   // 0x0000000145366410
void* sub_00000001453664E0(void*);   // 0x00000001453664E0
void* sub_0000000145369FA0(void*, void*);   // 0x0000000145369FA0

// 0x0000000145362860
bool sub_0000000145362860(Object_145362860_10* pArg1, void* pArg2)
{
    void* pLocal1 = 0;
    Object_145362860 tLocal2;
    tLocal2.n00 = 148;
    if (!GetVersionExA(&tLocal2))
    {
        Object_145362860_1 tLocal3;
        sub_0000000145369FA0(&tLocal3, (void*)"Get OS Version Failed");
        sub_0000000145356480((int*)pArg2, 1, c_str(&tLocal3));
        unsigned char nLocal4 = 0;
        FreeBuffer(*(Buffer*)(&tLocal3));
        return *(bool*)&nLocal4;
    }
    if (tLocal2.n10 == 2 && tLocal2.n04 == 4)
    {
        pLocal1 = g_0000000149CFA328;
    }
    else
    {
        if (tLocal2.n10 == 1 || tLocal2.n10 == 2)
        {
            pLocal1 = g_0000000149CFA320;
        }
        else
        {
            Object_145362860_2 tLocal5;
            sub_0000000145356480((int*)pArg2, 1, c_str(sub_0000000145369FA0(&tLocal5, (void*)"OS version not supported")));
            FreeBuffer(*(Buffer*)(&tLocal5));
            return false;
        }
    }
    Object_145362860_3 tLocal6;
    unsigned char nLocal7;
    sub_0000000145365980(&tLocal6, (void*)260, sub_000000014337AD30(&nLocal7));
    unsigned int nLocal8 = GetSystemDirectoryW(sub_0000000145365D30(&tLocal6, 0), 260);
    if (!nLocal8)
    {
        Object_145362860_4 tLocal9;
        sub_0000000145356480((int*)pArg2, 1, c_str(sub_0000000145369FA0(&tLocal9, (void*)"GetSystemDirectory failed")));
        FreeBuffer(*(Buffer*)(&tLocal9));
        unsigned char nLocal10 = 0;
        sub_00000001436EB7B0(&tLocal6);
        return *(bool*)&nLocal10;
    }
    if (nLocal8 >= 260)
    {
        Object_145362860_5 tLocal11;
        sub_0000000145356480((int*)pArg2, 1, c_str(sub_0000000145369FA0(&tLocal11, (void*)"GetSystemDirectory exceeded _MAX_PATH")));
        FreeBuffer(*(Buffer*)(&tLocal11));
        unsigned char nLocal12 = 0;
        sub_00000001436EB7B0(&tLocal6);
        return *(bool*)&nLocal12;
    }
    sub_00000001436EBFB0(&tLocal6, (void*)(unsigned long long)nLocal8);
    unsigned char nLocal14;
    Object_145362860_6 tLocal13;
    sub_0000000145365150(&tLocal13, sub_0000000145366410(&tLocal6), &((Object_145362860_7*)sub_00000001453664E0(&tLocal6))->n00, &((Object_145362860_8*)sub_000000014337AD30(&nLocal14))->n00, 0);
    Object_145362860_9 tLocal15;
    sub_00000001453657C0(&tLocal15, 16, 1);
    sub_0000000145365D00(sub_00000001453651B0(sub_00000001453651B0(sub_00000001453651B0(&tLocal15, sub_00000001433B29D0(&tLocal13)), (void*)"\\"), pLocal1), (void(*)(void*))sub_0000000145365510);
    Object_145362860_11 tLocal16;
    pArg1->p00 = LoadLibraryW(sub_00000001433B29D0(((D2OuterStrc*)(&tLocal15))->Get(&tLocal16)));
    sub_000000014337E900(&tLocal16);
    sub_0000000145365FE0(&tLocal15);
    sub_000000014337E900(&tLocal13);
    sub_00000001436EB7B0(&tLocal6);
    if (!pArg1->p00)
    {
        Object_145362860_12 tLocal17;
        sub_0000000145356480((int*)pArg2, 1, c_str(sub_0000000145369FA0(&tLocal17, (void*)"LoadLibrary Failed")));
        FreeBuffer(*(Buffer*)(&tLocal17));
        return false;
    }
    void* pLocal18 = GetProcAddress(pArg1->p00, (void*)"InitSecurityInterfaceA");
    if (!pLocal18)
    {
        Object_145362860_13 tLocal19;
        sub_0000000145356480((int*)pArg2, 1, c_str(sub_0000000145369FA0(&tLocal19, (void*)"Cannot find security interface")));
        FreeBuffer(*(Buffer*)(&tLocal19));
        return false;
    }
    pArg1->p08 = ((void* (*)())pLocal18)();
    if (!pArg1->p08)
    {
        Object_145362860_14 tLocal20;
        sub_0000000145356480((int*)pArg2, 1, c_str(sub_0000000145369FA0(&tLocal20, (void*)"Initialization security interface failed")));
        FreeBuffer(*(Buffer*)(&tLocal20));
        return false;
    }
    return true;
}
