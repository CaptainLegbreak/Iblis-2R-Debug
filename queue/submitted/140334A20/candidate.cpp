// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

enum class Byte : unsigned char {};
struct Buffer;
struct Object_140334A20;
struct Object_1403363A0;
struct Object_140334A20
{
    char _unk0x00[0x1B];
    unsigned char n1B;                      // 0x1B
    char _unk0x1C[0x4];
    long long n20;                          // 0x20
    char _unk0x28[0x8];
    unsigned int n30;                       // 0x30
    char _unk0x34[0x4];
};
struct Buffer
{
    char _unk0x00[0x28];
};

extern Object_140334A20 g_0000000149942120[];   // 0x0000000149942120
extern char g_0000000149D28C00[];   // 0x0000000149D28C00
int sub_00000001403349B0(void*);   // 0x00000001403349B0
void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* SStrCopySafe(void*, void*, void*);   // 0x00000001403358A0
// iblis: differs the function keeps parameters of other sizes
void sub_00000001403363A0(Object_1403363A0*, void*);   // 0x00000001403363A0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0

// 0x0000000140334A20
void sub_0000000140334A20(int nArg1, char** pArg2, long long nArg3)
{
    for (int nLocal1 = 1; nLocal1 < nArg1; ++nLocal1)
    {
        char* pLocal2 = pArg2[nLocal1];
        if (pLocal2[0] != 45)
        {
            Buffer tLocal3;
            unsigned char nLocal4;
            sub_00000001403353E0(&tLocal3, (void const*)pLocal2, (unsigned long long)sub_0000000140335370(&nLocal4));
            sub_00000001403363A0((Object_1403363A0*)g_0000000149D28C00, &tLocal3);
            FreeBuffer(tLocal3);
            continue;
        }
        int nLocal5 = sub_00000001403349B0(&pLocal2[1]);
        if (nLocal5 == -1)
            continue;
        char* pLocal6 = nullptr;
        if (g_0000000149942120[nLocal5].n1B)
        {
            ++nLocal1;
            if (nLocal1 == nArg1)
                break;
            pLocal6 = pArg2[nLocal1];
            if (pLocal6[0] == 45)
            {
                --nLocal1;
                continue;
            }
        }
        long long nLocal7 = nArg3 + g_0000000149942120[nLocal5].n20;
        unsigned int nLocal8 = g_0000000149942120[nLocal5].n30;
        long long nLocal9;
        int nLocal10;
        unsigned char nLocal11;
        switch (Byte(g_0000000149942120[nLocal5].n1B))
        {
        case Byte(0):
            nLocal11 = 1;
            memcpy((void*)nLocal7, (const void*)(&nLocal11), 1);
            break;
        case Byte(1):
            nLocal10 = sub_0000000143A6B4B0((char const*)pLocal6);
            memcpy((void*)nLocal7, (const void*)(&nLocal10), 4);
            break;
        case Byte(2):
            nLocal9 = nLocal7;
            SStrCopySafe((void*)nLocal9, pLocal6, (void*)(unsigned long long)nLocal8);
        }
    }
}
