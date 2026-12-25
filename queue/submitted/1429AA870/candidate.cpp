// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429C15F0;
struct Object_1429C6520;
struct Object_1429C78B0;
struct Object_1429AA870;
struct Object_1429AA870_1;
struct Object_1429AA870_2;
struct Object_1429AA870_3;
struct Object_1429AA870_4;
struct Object_1429AA870_5;
struct Object_1429AA870_6;
struct Object_1429AA870_7;
struct Object_1429AA870
{
    char _unk0x00[0x1A28];
    int n1A28;                          // 0x1A28
    char _unk0x1A2C[0x160C];
    unsigned char n3038;                // 0x3038
};
struct Object_1429AA870_1
{
    void* p00;                          // 0x00
};
struct Object_1429AA870_2
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    float f10;                          // 0x10
    float f14;                          // 0x14
    char _unk0x18[0x8];
    float f20;                          // 0x20
    float f24;                          // 0x24
    char _unk0x28[0x59];
    unsigned char n81;                  // 0x81
    char _unk0x82[0x22A];
    int n2AC;                           // 0x2AC
};
struct Object_1429AA870_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    unsigned char n0C;                  // 0x0C
};
struct Object_1429AA870_4
{
    int n00;                            // 0x00
};
struct Object_1429AA870_5
{
    int _unk0x00[1];
};
struct Object_1429AA870_6
{
    void* p00;                          // 0x00
};
struct Object_1429AA870_7
{
    char _unk0x00[0x4];
    short n04;                          // 0x04
    short n06;                          // 0x06
    short n08;                          // 0x08
    short n0A;                          // 0x0A
    unsigned char n0C;                  // 0x0C
};

int sub_000000014298EA10(int*);   // 0x000000014298EA10
void sub_000000014299D920(void*, void*, void*);   // 0x000000014299D920
void sub_000000014299DAA0(void*, void*, ...);   // 0x000000014299DAA0
void* sub_00000001429A3AD0(void*);   // 0x00000001429A3AD0
void* sub_00000001429A3BF0(int);   // 0x00000001429A3BF0
void* sub_00000001429C15F0(Object_1429C15F0*, unsigned short, unsigned short);   // 0x00000001429C15F0
void* sub_00000001429C2380(void*, int);   // 0x00000001429C2380
void* sub_00000001429C2FF0(void*);   // 0x00000001429C2FF0
void* sub_00000001429C6520(Object_1429C6520*);   // 0x00000001429C6520
// iblis: differs the caller takes 8 bytes
void* sub_00000001429C7420(Object_1429C6520*, unsigned long long);   // 0x00000001429C7420
int sub_00000001429C7520(Object_1429C6520*, unsigned long long);   // 0x00000001429C7520
void* sub_00000001429C78B0(Object_1429C78B0*, int);   // 0x00000001429C78B0
void sub_00000001429C8B70(void*, int);   // 0x00000001429C8B70
int sub_00000001429C8F10(void*);   // 0x00000001429C8F10
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001429AA870
void sub_00000001429AA870(void* pArg1, Object_1429AA870_6* pArg2, void* pArg3)
{
    Object_1429AA870* pLocal1 = (Object_1429AA870*)pArg1;
    int nLocal2 = 0;
    for (; nLocal2 != pLocal1->n1A28; ++nLocal2)
    {
        void* pLocal3 = &pLocal1->n1A28;
        Object_1429AA870_2* pLocal4 = (Object_1429AA870_2*)((Object_1429AA870_1*)sub_00000001429C2380(pLocal3, nLocal2))->p00;
        if (pLocal4->n0C & 256)
        {
            continue;
        }
        void* pLocal6;
        if (pLocal4->n2AC != -1)
        {
            void* pLocal5 = &pLocal1->n3038;
            pLocal6 = sub_00000001429C78B0((Object_1429C78B0*)pLocal5, pLocal4->n2AC);
        }
        else
        {
            pLocal6 = sub_00000001429A3BF0(pLocal4->n08);
        }
        Object_1429AA870_3* pLocal7 = (Object_1429AA870_3*)pLocal6;
        if (!pLocal7)
        {
            pLocal7 = (Object_1429AA870_3*)sub_00000001429A3AD0(pLocal4->p00);
            void* pLocal8 = &pLocal1->n3038;
            pLocal4->n2AC = sub_00000001429C7520((Object_1429C6520*)pLocal8, (unsigned long long)pLocal7);
        }
        pLocal7->n00 == pLocal4->n08 || (_wassert(L"settings->ID == window->ID", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\imgui\\1.77.1\\imgui.cpp", 0x26BA), 0);
        int nLocal9;
        *(Object_1429AA870_5*)&pLocal7->n04 = *(Object_1429AA870_5*)&((Object_1429AA870_4*)sub_00000001429C15F0((Object_1429C15F0*)(&nLocal9), (unsigned short)(int)pLocal4->f10, (unsigned short)(int)pLocal4->f14))->n00;
        int nLocal10;
        *(Object_1429AA870_5*)&pLocal7->n08 = *(Object_1429AA870_5*)&((Object_1429AA870_4*)sub_00000001429C15F0((Object_1429C15F0*)(&nLocal10), (unsigned short)(int)pLocal4->f20, (unsigned short)(int)pLocal4->f24))->n00;
        pLocal7->n0C = pLocal4->n81;
    }
    sub_00000001429C8B70(pArg3, sub_000000014298EA10((int*)pArg3) + sub_00000001429C8F10(&pLocal1->n3038) * 6);
    Object_1429AA870_7* pLocal11 = (Object_1429AA870_7*)sub_00000001429C6520((Object_1429C6520*)(&pLocal1->n3038));
    void* pLocal12;
    for (; pLocal11; pLocal12 = &pLocal1->n3038, pLocal11 = (Object_1429AA870_7*)sub_00000001429C7420((Object_1429C6520*)pLocal12, (unsigned long long)pLocal11))
    {
        void* pLocal13 = sub_00000001429C2FF0(pLocal11);
        sub_000000014299DAA0(pArg3, (void*)"[%s][%s]\n", pArg2->p00, pLocal13);
        sub_000000014299DAA0(pArg3, (void*)"Pos=%d,%d\n", pLocal11->n04, pLocal11->n06);
        sub_000000014299DAA0(pArg3, (void*)"Size=%d,%d\n", pLocal11->n08, pLocal11->n0A);
        sub_000000014299DAA0(pArg3, (void*)"Collapsed=%d\n", pLocal11->n0C);
        sub_000000014299D920(pArg3, (void*)"\n", 0);
    }
}
