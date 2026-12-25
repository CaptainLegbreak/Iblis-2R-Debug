// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140AE9840;
struct Object_140AE9840
{
    long long _unk0x00[128];
};

int sub_00000001409251D0(void*, long long, int);   // 0x00000001409251D0
int sub_0000000140AE8B10(unsigned char, void*);   // 0x0000000140AE8B10
void sub_0000000140AE8C70(unsigned char, int, int, int);   // 0x0000000140AE8C70
int sub_0000000141A012D0(unsigned char, void*, void*, int, void*, void*, void*);   // 0x0000000141A012D0

// 0x0000000140AE9840
bool sub_0000000140AE9840(unsigned char nArg1, void* pArg2, void* pArg3, int nArg4, void*, void*, void*, void* pArg8, void* pArg9)
{
    if (!pArg3)
    {
        return false;
    }
    if (!pArg2)
    {
        *(int*)((char*)pArg3 + (long long)nArg4) = -1;
        return false;
    }
    Object_140AE9840 tLocal2;
    int nLocal1 = sub_0000000141A012D0(nArg1, pArg2, &tLocal2, 0x400, (void*)sub_0000000140AE8B10, (void*)sub_0000000140AE8C70, pArg8);
    if (nLocal1 <= 0)
    {
        *(int*)((char*)pArg3 + (long long)nArg4) = -1;
        return false;
    }
    *(int*)((char*)pArg3 + (long long)nArg4) = sub_00000001409251D0(pArg9, (long long)(&tLocal2), nLocal1);
    return true;
}
