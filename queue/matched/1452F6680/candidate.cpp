// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1406C2F60_1;
struct Object_1406C2F60_1
{
    void sub_00000001452F6DD0(void*);   // 0x00000001452F6DD0
    char _unk0x00[0x18];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* Array_14107D940(void*);   // 0x0000000140335450
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140335530(void*);   // 0x0000000140335530
// iblis: differs a destructor, called for a part of the object
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001403C02D0(void*, void*);   // 0x00000001403C02D0
int sub_0000000140875C20();   // 0x0000000140875C20
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
int sub_0000000144B25730();   // 0x0000000144B25730
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void sub_00000001451B0360(void*, void*, void*);   // 0x00000001451B0360
int sub_00000001452F6A80(void*, void*, void*, int, int);   // 0x00000001452F6A80

// 0x00000001452F6680
int sub_00000001452F6680(void* pArg1, void* pArg2, void* pArg3, void* pArg4, long long nArg5, int nArg6, char cArg7)
{
    if (nArg5 >= (long long)sub_0000000144B25730())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(startoffset >= blz::numeric_limits<int>::min())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\RegEx.cpp", 123);
        sub_0000000144FEBC80();
    }
    if (nArg5 <= (long long)sub_0000000140875C20())
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(startoffset <= blz::numeric_limits<int>::max())", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\RegEx.cpp", 124);
        sub_0000000144FEBC80();
    }
    if (nArg5 == 0)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(startoffset == 0)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Base\\src\\RegEx.cpp", 126);
        sub_0000000144FEBC80();
    }
    Object_1406C2F60_1 tLocal1;
    Array_14107D940(&tLocal1);
    int nLocal2 = sub_00000001452F6A80(pArg1, pArg2, &tLocal1, *(int*)&nArg5, nArg6);
    if (nLocal2 > 0)
    {
        (&tLocal1)->sub_00000001452F6DD0((void*)10);
        Erase(pArg4, pArg3);
        for (int nLocal3 = 0; nLocal3 <= 9; ++nLocal3)
        {
            void* pLocal4 = sub_00000001403C02D0(&tLocal1, (void*)(long long)nLocal3);
            Buffer tLocal5;
            void* pLocal6 = sub_000000014376CC50(&tLocal5, (void*)"%c%d", cArg7, nLocal3);
            sub_00000001451B0360(pArg4, pLocal6, pLocal4);
            FreeBuffer(tLocal5);
        }
    }
    int nLocal7 = nLocal2;
    sub_0000000140335530(&tLocal1);
    return nLocal7;
}
