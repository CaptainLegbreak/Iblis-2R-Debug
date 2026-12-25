// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Element_1429C2680;
struct Object_14299EDD0;
struct Object_14299D540;
struct Object_14299D540_1;
struct Object_14299D540_2;
struct Object_14299D540
{
    char _unk0x00[0x100];
    int n100;                           // 0x100
    char _unk0x104[0xC];
    int n110;                           // 0x110
};
struct Object_14299D540_1
{
    Object_14299D540_2* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_14299D540_2
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

struct ImVector_1429C2680
{
    Element_1429C2680& operator[](int);   // 0x00000001429C2680
    void* _unk0x00[1];
};
extern char g_00000001478AD72F[];   // 0x00000001478AD72F
unsigned long long sub_000000014299EDD0(unsigned long long, unsigned long long, Object_14299EDD0*, void*);   // 0x000000014299EDD0
bool sub_00000001429C6EF0(void*);   // 0x00000001429C6EF0
bool sub_00000001429C6F70(void*);   // 0x00000001429C6F70

// 0x000000014299D540
bool sub_000000014299D540(Object_14299D540* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (sub_00000001429C6EF0(&pArg1->n100))
    {
        return true;
    }
    if (!pArg2)
    {
        pArg2 = g_00000001478AD72F;
    }
    int nLocal1 = 0;
    for (; nLocal1 != pArg1->n100; ++nLocal1)
    {
        void* pLocal2 = &pArg1->n100;
        Object_14299D540_1* pLocal3 = (Object_14299D540_1*)&((ImVector_1429C2680*)pLocal2)->operator[](nLocal1);
        if (sub_00000001429C6F70(pLocal3))
        {
            continue;
        }
        if ((char)((unsigned char*)pLocal3->p00)[0] == 45)
        {
            if (sub_000000014299EDD0((unsigned long long)pArg2, nArg3, (Object_14299EDD0*)(&pLocal3->p00->n01), pLocal3->p08))
            {
                return false;
            }
        }
        else
        {
            if (sub_000000014299EDD0((unsigned long long)pArg2, nArg3, (Object_14299EDD0*)pLocal3->p00, pLocal3->p08))
            {
                return true;
            }
        }
    }
    if (!pArg1->n110)
    {
        return true;
    }
    return false;
}
