// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405135B0;
struct Object_1405135B0_1;
struct Object_1405135B0
{
    double f00;                         // 0x00
};
struct Object_1405135B0_1
{
    void* p00;                          // 0x00
};

extern void* g_0000000145C20BD0;   // 0x0000000145C20BD0
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_00000001405197A0(void*, int, int);   // 0x00000001405197A0

// 0x00000001405135B0
void* sub_00000001405135B0(void* pArg1, Object_1405135B0_1* pArg2, int nArg3)
{
    Object_1405135B0 tLocal1;
    *(void**)&tLocal1.f00 = g_0000000145C20BD0;
    void* pLocal2 = sub_0000000140512880();
    if (sub_00000001405197A0(pLocal2, nArg3, 4))
    {
        *(float*)&*(int*)((char*)&tLocal1 + 0) = -1.0f;
    }
    else
    {
        if (sub_00000001405197A0(pLocal2, nArg3, 8))
        {
            *(float*)&*(int*)((char*)&tLocal1 + 0) = 1.0f;
        }
    }
    if (sub_00000001405197A0(pLocal2, nArg3, 1))
    {
        *(float*)&*(int*)((char*)&tLocal1 + 4) = 1.0f;
    }
    else
    {
        if (sub_00000001405197A0(pLocal2, nArg3, 2))
        {
            *(float*)&*(int*)((char*)&tLocal1 + 4) = -1.0f;
        }
    }
    pArg2->p00 = *(void**)&tLocal1.f00;
    return pArg2;
}
