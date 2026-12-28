// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14381FF20;
struct Object_143827750_3;
struct Obj_140B6FA70
{
    Obj_140B6FA70();   // 0x0000000143823300
    long long _unk0x00[8];
};

int sub_000000014381FB00();   // 0x000000014381FB00
int sub_000000014381FF20(Object_14381FF20*, int, void*, int);   // 0x000000014381FF20
namespace crashy {
void LogStackFrames(int, void*, int, void*, void*, unsigned char, unsigned char, int, void*, int);   // 0x0000000143821BB0
// iblis: differs this caller does not show the class behind the pointer
}
int sub_0000000143827750(int, void*, Object_143827750_3*, int, unsigned int);   // 0x0000000143827750

namespace crashy { void LogStackTrace(int nArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6, unsigned int nArg7, void* pArg8, int nArg9, int nArg10); }

// 0x0000000143821A00
void crashy::LogStackTrace(int nArg1, void* pArg2, void* pArg3, void* pArg4, unsigned char nArg5, unsigned char nArg6, unsigned int nArg7, void* pArg8, int nArg9, int nArg10)
{
    int nLocal1 = 128;
    Obj_140B6FA70 tLocal2[128];
    if (!pArg2 && sub_000000014381FB00() == nArg1)
    {
        ++nArg7;
    }
    int nLocal3 = sub_0000000143827750(nArg1, pArg2, (Object_143827750_3*)(tLocal2), 128, nArg7);
    if (nLocal3 <= 0)
    {
        return;
    }
    if (nLocal3 > 128)
    {
        nLocal3 = 128;
    }
    nLocal3 = sub_000000014381FF20((Object_14381FF20*)(tLocal2), nLocal3, pArg8, nArg9);
    if (nLocal3 <= 0)
    {
        return;
    }
    if ((unsigned int)nArg10 > 0)
    {
        nLocal3 = nLocal3 > nArg10 ? nArg10 : nLocal3;
    }
    crashy::LogStackFrames(nArg1, tLocal2, nLocal3, pArg3, pArg4, nArg5, nArg6, 0, 0, 0);
}
