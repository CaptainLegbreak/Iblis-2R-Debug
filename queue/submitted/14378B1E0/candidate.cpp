// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14378B1E0;
struct Object_14378B1E0_1;
struct Object_14378B1E0_2;
struct Object_14378B1E0_3;
struct Object_14378B1E0_4;
struct Object_14378B1E0_5;
struct Object_14378B1E0_6;
struct Object_14378B1E0
{
    unsigned char n00;                  // 0x00
};
struct Object_14378B1E0_1
{
    int n00;                            // 0x00
};
struct Object_14378B1E0_2
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
};
struct Object_14378B1E0_3
{
    double f00;                         // 0x00
};
struct Object_14378B1E0_4
{
    double f00;                         // 0x00
    void* _unk0x08[1];
};
struct Object_14378B1E0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_14378B1E0_6
{
    int n00;                            // 0x00
};

int sub_000000014375A500(void**, void*, void*, void*, void*);   // 0x000000014375A500
// iblis: differs the caller passes 5 arguments
int sub_000000014375A560(void**, void*, void*, void*, void*);   // 0x000000014375A560
// iblis: differs the caller passes 5 arguments
int sub_000000014375A590(void**, void*, void*, void*, void*);   // 0x000000014375A590
// iblis: differs the caller passes 5 arguments
int sub_00000001437BF0B0(double);   // 0x00000001437BF0B0

// 0x000000014378B1E0
bool sub_000000014378B1E0(Object_14378B1E0_3* pArg1, Object_14378B1E0_2* pArg2, unsigned short nArg3, int nArg4, Object_14378B1E0* pArg5, Object_14378B1E0_5* pArg6, Object_14378B1E0_1* pArg7, void* pArg8, Object_14378B1E0_6* pArg9)
{
    pArg5->n00 = 1;
    pArg7->n00 = pArg2->n24 == -1 ? nArg4 : pArg2->n24;
    int nLocal1 = sub_00000001437BF0B0(pArg1->f00);
    Object_14378B1E0_4 tLocal2;
    tLocal2.f00 = pArg1->f00;
    pArg6->n00 = ((unsigned int)(*(int*)((char*)&tLocal2 + 4)) >> 31 & 1) != 0 ? 1 : 0;
    if (nLocal1 == 2)
    {
        pArg9->n00 = nArg3 ? sub_000000014375A500((void**)pArg8, (void*)"nan", (void*)L"nan", (void*)L"nan", (void*)"n") : sub_000000014375A500((void**)pArg8, (void*)"NAN", (void*)L"NAN", (void*)L"NAN", (void*)"N");
        return true;
    }
    if (nLocal1 == 3)
    {
        pArg9->n00 = nArg3 ? sub_000000014375A590((void**)pArg8, (void*)"nan(snan)", (void*)L"nan(snan)", (void*)L"nan(snan)", (void*)"n") : sub_000000014375A590((void**)pArg8, (void*)"NAN(SNAN)", (void*)L"NAN(SNAN)", (void*)L"NAN(SNAN)", (void*)"N");
        return true;
    }
    if (nLocal1 == 4)
    {
        pArg9->n00 = nArg3 ? sub_000000014375A560((void**)pArg8, (void*)"nan(ind)", (void*)L"nan(ind)", (void*)L"nan(ind)", (void*)"n") : sub_000000014375A560((void**)pArg8, (void*)"NAN(IND)", (void*)L"NAN(IND)", (void*)L"NAN(IND)", (void*)"N");
        return true;
    }
    if (nLocal1 == 1)
    {
        pArg9->n00 = nArg3 ? sub_000000014375A500((void**)pArg8, (void*)"inf", (void*)L"inf", (void*)L"inf", (void*)"i") : sub_000000014375A500((void**)pArg8, (void*)"INF", (void*)L"INF", (void*)L"INF", (void*)"I");
        return true;
    }
    if (pArg6->n00)
    {
        pArg1->f00 = -pArg1->f00;
    }
    return false;
}
