// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct sub_000000014033A950_Object;
struct Object_1437D6C40;
struct Object_1437D6C40_1;
struct Object_1437D6C40_2;
struct Object_1437D6C40_3;
struct Object_1437D6C40_4;
struct Object_1437D6C40_5;
struct Object_1437D6C40_6;
struct Object_1437D6C40_1
{
    int _unk0x00[5121];
};
struct Object_1437D6C40
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x13];
    Object_1437D6C40_1 a14[3];
    char _unk0xF020[0x2000];
    int n11020;                         // 0x11020
};
struct Object_1437D6C40_2
{
    int n00;                            // 0x00
};
struct Object_1437D6C40_3
{
    int n00;                            // 0x00
};
struct Object_1437D6C40_4
{
    int _unk0x00[5121];
};
struct Object_1437D6C40_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1437D6C40_6
{
    int n00;                            // 0x00
};

void* sub_00000001403361E0(void*, void*);   // 0x00000001403361E0
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void* sub_00000001414C0AC0(void*, int);   // 0x00000001414C0AC0
void* sub_00000001436FFFC0(void*, int, int);   // 0x00000001436FFFC0
int SStrPrintf(char*, unsigned long long, char const*, ...);   // 0x00000001437DCF20
namespace SErrStatic { 
void* Get();   // 0x00000001437E1C10
}
void* sub_000000014536A1D0(int);   // 0x000000014536A1D0
void sub_000000014536A230(int, void*);   // 0x000000014536A230
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001437D6C40
void SErrClearFrameEx(int textBlockNum, void* threadEntry)
{
    Object_1437D6C40* serrstatic = (Object_1437D6C40*)SErrStatic::Get();
    if (textBlockNum < 0)
    {
        void* lock;
        Lock_143E5C680(&lock, &serrstatic->n00);
        int blockIdx = -textBlockNum - 1;
        Object_1437D6C40_2* pLocal4 = (Object_1437D6C40_2*)(&serrstatic->a14[blockIdx]);
        pLocal4->n00 = 0;
        ((unsigned char*)pLocal4)[4] = 0;
        sub_000000014033A950((sub_000000014033A950_Object*)(&lock));
        return;
    }
    void* base = sub_000000014536A1D0(serrstatic->n11020);
    if (!base)
    {
        void* pLocal6 = (void*)69644;
        int nLocal8;
        void* pLocal7 = &nLocal8;
        base = sub_00000001436FFFC0(pLocal6, ((Object_1437D6C40_3*)sub_00000001414C0AC0(pLocal7, 0))->n00, 0);
        sub_00000001403361E0(base, pLocal6);
        sub_000000014536A230(serrstatic->n11020, base);
        if (!threadEntry)
        {
            threadEntry = (void*)0xFFFFFFFFFFFFFFFFULL;
        }
    }
    if (!base)
    {
        return;
    }
    if (threadEntry)
    {
        int i = 0;
        for (; (unsigned long long)(long long)i < 3; ++i)
        {
            Object_1437D6C40_5* pLocal10 = (Object_1437D6C40_5*)(&((Object_1437D6C40_4*)base)[i]);
            pLocal10->n00 = 0;
            ((unsigned char*)pLocal10)[4] = 0;
            void* start = &pLocal10->n04;
            int curlen = SStrPrintf((char*)start, 0x5000, "%08lx\n", threadEntry);
            pLocal10->n00 = curlen;
        }
        return;
    }
    Object_1437D6C40_6* pLocal13 = (Object_1437D6C40_6*)(&((Object_1437D6C40_4*)base)[textBlockNum]);
    pLocal13->n00 = 9;
    ((unsigned char*)pLocal13)[13] = 0;
}
