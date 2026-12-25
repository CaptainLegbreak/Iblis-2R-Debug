// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B6530;
struct Object_1434B6760;
struct Object_1434B6760_1;
struct Object_1434B6760_2;
struct Object_1434B6760_3;
struct Object_1434B6760_4;
struct Object_1434B6760_4
{
    char _unk0x00[0x10];
    Object_1434B6530* p10;                  // 0x10
};
struct Object_1434B6760_3
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1434B6760* p08;                  // 0x08
    Object_1434B6760_4* p10;                // 0x10
};
struct Object_1434B6760_2
{
    char _unk0x00[0x10];
    Object_1434B6530* p10;                  // 0x10
};
struct Object_1434B6760_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_1434B6760* p08;                  // 0x08
    Object_1434B6760_2* p10;                // 0x10
};
struct Object_1434B6760
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    Object_1434B6760_1* p10;                // 0x10
    Object_1434B6760_3* p18;                // 0x18
};

void* sub_000000014349D5F0(void*, int);   // 0x000000014349D5F0
void* sub_00000001434B6530(Object_1434B6530*);   // 0x00000001434B6530
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001434B6760
void sub_00000001434B6760(Object_1434B6760* pArg1)
{
    (void)(pArg1->n00 != 0 || (_wassert((wchar_t const*)L"fType != setRef", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\rbbinode.cpp", 227), 0));
    if (pArg1->p10)
    {
        if (pArg1->p10->n00 == 0)
        {
            Object_1434B6760_1* pLocal1 = pArg1->p10;
            Object_1434B6760_2* pLocal2 = pLocal1->p10;
            Object_1434B6530* pLocal3 = pLocal2->p10;
            pArg1->p10 = (Object_1434B6760_1*)sub_00000001434B6530(pLocal3);
            pArg1->p10->p08 = pArg1;
            Object_1434B6760_1* pLocal4 = pLocal1;
            void* pLocal5;
            if (pLocal4)
                pLocal5 = sub_000000014349D5F0(pLocal4, 1);
            else
                pLocal5 = nullptr;
        }
        else
            sub_00000001434B6760((Object_1434B6760*)pArg1->p10);
    }
    if (pArg1->p18)
    {
        if (pArg1->p18->n00 == 0)
        {
            Object_1434B6760_3* pLocal6 = pArg1->p18;
            Object_1434B6760_4* pLocal7 = pLocal6->p10;
            Object_1434B6530* pLocal8 = pLocal7->p10;
            pArg1->p18 = (Object_1434B6760_3*)sub_00000001434B6530(pLocal8);
            pArg1->p18->p08 = pArg1;
            Object_1434B6760_3* pLocal9 = pLocal6;
            void* pLocal10;
            if (pLocal9)
                pLocal10 = sub_000000014349D5F0(pLocal9, 1);
            else
                pLocal10 = nullptr;
            return;
        }
        sub_00000001434B6760((Object_1434B6760*)pArg1->p18);
    }
}
