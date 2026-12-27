// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1437EBCA0;
struct Object_1437EBCA0;
struct Object_1437EBCA0_2;
struct Object_1437EBCA0
{
    void* _unk0x00[154];
};
struct Object_1437EBCA0_2
{
    long long _unk0x00[34];
};

extern int g_0000000148277310;   // 0x0000000148277310
void* sub_00000001437042F0(void*);   // 0x00000001437042F0
void sub_00000001437E99C0(long long, void*, int, int*, int*);   // 0x00000001437E99C0
int sub_00000001437EB2E0(void*);   // 0x00000001437EB2E0
int sub_00000001437EBB80(void*);   // 0x00000001437EBB80

// 0x00000001437EBCA0
void sub_00000001437EBCA0(void* logLineProc, void* logLineProcParam, unsigned int stackFramesToSkip, void* context)
{
    ((void (*)(void*, void*))logLineProc)(logLineProcParam, (void*)"<Exception.Assertion:>");
    Object_1437EBCA0 tLocal1;
    tLocal1 = *(Object_1437EBCA0*)context;
    unsigned int maxStackIndex = sub_00000001437EBB80(&tLocal1);
    unsigned int i = 0;
    for (; i < maxStackIndex; ++i)
    {
        if (i >= stackFramesToSkip)
        {
            int offset;
            Object_1437EBCA0_2 modulePath;
            int section;
            sub_00000001437E99C0(*(long long*)((char*)context + (long long)g_0000000148277310), &modulePath, 260, &section, &offset);
            void* moduleName = sub_00000001437042F0(&modulePath);
            ((void (*)(void*, void*, void*, void*))logLineProc)(logLineProcParam, (void*)"DBG-ADDR<%016llX>(\"%s\")", (void*)(*(long long*)((char*)context + (long long)g_0000000148277310)), moduleName);
        }
        if (!sub_00000001437EB2E0(context))
        {
            break;
        }
    }
    ((void (*)(void*, void*))logLineProc)(logLineProcParam, (void*)"<:Exception.Assertion>");
}
