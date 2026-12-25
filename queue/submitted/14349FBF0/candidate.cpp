// iblis: lang:c
#include <stdbool.h>
#include <stddef.h>
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


typedef struct Object_1434A23D0 Object_1434A23D0;
typedef struct Object_14349FBF0 Object_14349FBF0;
typedef struct Object_14349FBF0_1 Object_14349FBF0_1;
typedef struct Object_14349FBF0_2 Object_14349FBF0_2;
typedef struct Object_14349FBF0_3 Object_14349FBF0_3;
typedef struct Object_14349FBF0_4 Object_14349FBF0_4;
struct Object_14349FBF0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* p18;                          // 0x18
    char _unk0x20[0x4];
    int n24;                            // 0x24
};
struct Object_14349FBF0_1
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14349FBF0_2
{
    void* p00;                          // 0x00
};
struct Object_14349FBF0_3
{
    unsigned short n00;                 // 0x00
    unsigned char n02;                  // 0x02
};
struct Object_14349FBF0_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

int sub_00000001434A23D0(Object_1434A23D0*, int);   // 0x00000001434A23D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014349FBF0
int sub_000000014349FBF0(Object_14349FBF0* pArg1, unsigned int nArg2, int nArg3, Object_14349FBF0_2* pArg4)
{
    unsigned int nLocal1 = nArg2 & 0xFFFFFFF;
    nArg3 >= 0 || (_wassert(L"indexR>=0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\ICU_legacy\\5.8.1-src-revision-4\\noarch\\src\\common\\uresdata.cpp", 761), 0);
    switch (nArg2 >> 28)
    {
        int nLocal4;
    case 2:
    {
        if (nLocal1)
        {
            Object_14349FBF0_1* pLocal2 = (Object_14349FBF0_1*)((int*)pArg1->p08 + nLocal1);
            int nLocal3 = pLocal2->n00;
            pLocal2 = (Object_14349FBF0_1*)(&pLocal2->n02);
            if (nArg3 < (nLocal4 = nLocal3))
            {
                void* pLocal5 = (short*)((short*)pLocal2 + nLocal4) + (~nLocal4 & 1);
                if (pArg4)
                {
                    pArg4->p00 = ((unsigned short*)pLocal2)[nArg3] < pArg1->n24 ? (void*)((char*)pArg1->p08 + ((unsigned int)((unsigned short*)pLocal2)[nArg3])) : (void*)((char*)(&((char*)pArg1->p18)[(unsigned int)((unsigned short*)pLocal2)[nArg3]]) - (long long)pArg1->n24);
                }
                return ((int*)pLocal5)[nArg3];
            }
        }
        goto L_349FF9C;
    }
    case 5:
    {
        Object_14349FBF0_3* pLocal6 = (Object_14349FBF0_3*)((short*)pArg1->p10 + nLocal1);
        int nLocal7 = pLocal6->n00;
        pLocal6 = (Object_14349FBF0_3*)(&pLocal6->n02);
        if (nArg3 < (nLocal4 = nLocal7))
        {
            if (pArg4)
            {
                pArg4->p00 = ((unsigned short*)pLocal6)[nArg3] < pArg1->n24 ? (void*)((char*)pArg1->p08 + ((unsigned int)((unsigned short*)pLocal6)[nArg3])) : (void*)((char*)(&((char*)pArg1->p18)[(unsigned int)((unsigned short*)pLocal6)[nArg3]]) - (long long)pArg1->n24);
            }
            return sub_00000001434A23D0((Object_1434A23D0*)pArg1, ((unsigned short*)pLocal6)[nLocal4 + nArg3]);
        }
        goto L_349FF9C;
    }
    case 4:
    {
        if (nLocal1)
        {
            Object_14349FBF0_4* pLocal8 = (Object_14349FBF0_4*)((int*)pArg1->p08 + nLocal1);
            int nLocal9 = pLocal8->n00;
            pLocal8 = (Object_14349FBF0_4*)(&pLocal8->n04);
            if (nArg3 < (nLocal4 = nLocal9))
            {
                if (pArg4)
                {
                    pArg4->p00 = ((int*)pLocal8)[nArg3] >= 0 ? (void*)((char*)pArg1->p08 + ((int*)pLocal8)[nArg3]) : (void*)((char*)pArg1->p18 + (((int*)pLocal8)[nArg3] & 0x7FFFFFFF));
                }
                return ((int*)pLocal8)[nLocal4 + nArg3];
            }
        }
    }
    default:
L_349FF9C:;
        return -1;
    }
}
