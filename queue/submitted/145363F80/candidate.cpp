// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) void* __stdcall CertFindExtension(void*, int, void*);
extern "C" __declspec(dllimport) int __stdcall CryptDecodeObjectEx(int, void*, void*, int, int, void*, void*, void*);
extern "C" __declspec(dllimport) int __stdcall WideCharToMultiByte(int, int, void*, int, void*, int, void*, void*);
struct Buffer;
struct IAllocator_415AEB00;
struct Object_1403363A0;
struct Object_1408FECF0;
struct Object_145363F80;
struct Object_145363F80_1;
struct Object_145363F80_2;
struct Object_145363F80_3;
struct Object_145363F80_4;
struct Object_145363F80_5;
struct Object_145363F80_6;
struct Object_145363F80_7;
struct Object_145363F80_8;
struct Object_145363F80_9;
struct Object_145363F80
{
    char _unk0x00[0xC0];
    int nC0;                            // 0xC0
    char _unk0xC4[0x4];
    void* pC8;                          // 0xC8
};
struct Object_145363F80_1
{
    char _unk0x00[0x18];
    Object_145363F80* p18;              // 0x18
};
struct Object_145363F80_2
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_145363F80_3
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_145363F80_4
{
    long long _unk0x00[3];
};
struct Object_145363F80_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
};
struct Object_145363F80_6
{
    void* p00;                          // 0x00
};
struct Object_145363F80_7
{
    long long _unk0x00[5];
};
struct Object_145363F80_8
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_145363F80_9
{
    unsigned char n00;                  // 0x00
};
struct Interface_145363F80
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};
struct Interface_145363F80_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
void* sub_00000001408FECF0(Object_1408FECF0*, void*);   // 0x00000001408FECF0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
void* sub_0000000143AB2ED0(void*);   // 0x0000000143AB2ED0
void sub_0000000145356480(int*, int, void*);   // 0x0000000145356480
void* sub_000000014535AFB0(void*, void*);   // 0x000000014535AFB0
void sub_000000014535B580(void*);   // 0x000000014535B580
void* sub_0000000145361E70(void*, void*, void*);   // 0x0000000145361E70
void sub_00000001453650D0(void*, void*);   // 0x00000001453650D0
void* sub_0000000145365540(void*);   // 0x0000000145365540
void* sub_0000000145365E40(void*);   // 0x0000000145365E40

// 0x0000000145363F80
void* ReadSubjectNameAlternatives(Object_145363F80_6* pArg1, void* pArg2, Object_145363F80_1* pArg3)
{
    Object_145363F80_2* pLocal1 = (Object_145363F80_2*)CertFindExtension((void*)"2.5.29.17", pArg3->p18->nC0, pArg3->p18->pC8);
    if (!pLocal1)
    {
        sub_00000001453650D0(pArg2, 0);
        return pArg2;
    }
    Object_145363F80_3* pLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = CryptDecodeObjectEx(0x10001, (void*)"2.5.29.17", pLocal1->p18, pLocal1->n10, 0x8001, 0, &pLocal2, &nLocal3);
    if (!nLocal4)
    {
        sub_00000001453650D0(pArg2, 0);
        return pArg2;
    }
    void* pLocal5;
    sub_0000000145365540(&pLocal5);
    unsigned int nLocal6 = 0;
    for (; nLocal6 < pLocal2->n00; ++nLocal6)
    {
        Object_145363F80_5* pLocal7 = (Object_145363F80_5*)((Object_145363F80_4*)pLocal2->p08 + nLocal6);
        switch (pLocal7->n00)
        {
        case 3:
        {
            void* pLocal8 = pLocal7->p08;
            int nLocal9 = (int)(long long)sub_0000000143AB2ED0(pLocal8);
            int nLocal10 = WideCharToMultiByte(0xFDE9, 128, pLocal8, nLocal9, 0, 0, 0, 0);
            if (!nLocal10)
            {
                sub_0000000145356480((int*)pArg1->p00, 1, (void*)"ReadSubjectNameAlternatives: Failed conversion from multibyte string.");
                continue;
            }
            void* pLocal11 = bc::AllocatorInstance();
            void* pLocal12 = ((Interface_145363F80*)pLocal11)->vf1((void*)(long long)(nLocal10 + 1), 16);
            WideCharToMultiByte(0xFDE9, 128, pLocal8, nLocal9, pLocal12, nLocal10, 0, 0);
            ((unsigned char*)pLocal12)[nLocal10] = 0;
            sub_00000001408FECF0((Object_1408FECF0*)sub_0000000145365E40(&pLocal5), &pLocal12);
            void* pLocal13 = bc::AllocatorInstance();
            ((Interface_145363F80_1*)pLocal13)->vf4(pLocal12);
            break;
        }
        case 8:
        {
                Object_145363F80_7 tLocal15;
            sub_00000001403363A0((Object_1403363A0*)(&((Object_145363F80_8*)sub_0000000145365E40(&pLocal5))->n18), &((Object_145363F80_9*)sub_0000000145361E70(&tLocal15, pLocal7->p10, (void*)(unsigned long long)(unsigned int)(*(int*)((char*)pLocal7 + 8))))->n00);
            FreeBuffer(*(Buffer*)(&tLocal15));
        }
        }
    }
    sub_000000014535AFB0(pArg2, &pLocal5);
    sub_000000014535B580(&pLocal5);
    return pArg2;
}
