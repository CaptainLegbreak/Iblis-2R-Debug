// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14349FB00;
struct Object_1434A0260;
struct sub_000000014349F9C0_Object;
struct Object_1434A0260
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

void* sub_0000000140AD1FB0(void*, int);   // 0x0000000140AD1FB0
int sub_000000014349FB00(Object_14349FB00*, int, int);   // 0x000000014349FB00
int sub_000000014349FBF0(void*, int, int, void*);   // 0x000000014349FBF0
void* sub_000000014349FFB0(sub_000000014349F9C0_Object*, int, int*, void**);   // 0x000000014349FFB0
int sub_0000000143AAF760(void*, void*, int);   // 0x0000000143AAF760

// 0x00000001434A0260
int sub_00000001434A0260(sub_000000014349F9C0_Object* pArg1, unsigned int nArg2, Object_1434A0260** pArg3, Object_1434A0260** pArg4)
{
    Object_1434A0260* pLocal1 = *pArg3;
    Object_1434A0260* pLocal2 = *pArg3;
    char* pLocal3 = nullptr;
    unsigned int nLocal4 = nArg2;
    int nLocal5 = 0;
    int nLocal6 = nLocal4 >> 28;
    if (!strlen((const char*)pLocal1))
        return nArg2;
    if (nLocal6 != 2 && nLocal6 != 5 && nLocal6 != 4 && nLocal6 != 8 && nLocal6 != 9)
        return -1;
    while (pLocal2 && pLocal1->c00 && nLocal4 != -1 && (nLocal6 == 2 || nLocal6 == 5 || nLocal6 == 4 || nLocal6 == 8 || nLocal6 == 9))
    {
        pLocal2 = (Object_1434A0260*)sub_0000000140AD1FB0(pLocal1, 47);
        if (pLocal2)
        {
            if (pLocal2 == pLocal1)
                return -1;
            pLocal2->c00 = 0;
            *pArg3 = (Object_1434A0260*)(&pLocal2->n01);
        }
        else
            *pArg3 = (Object_1434A0260*)sub_0000000140AD1FB0(pLocal1, 0);
        unsigned int nLocal7;
        if (nLocal6 == 2 || nLocal6 == 5 || nLocal6 == 4)
        {
            *pArg4 = pLocal1;
            nLocal7 = (unsigned int)sub_000000014349FFB0(pArg1, nLocal4, &nLocal5, (void**)pArg4);
            if (nLocal7 == -1)
            {
                nLocal5 = sub_0000000143AAF760(pLocal1, &pLocal3, 10);
                if (!*pLocal3)
                    nLocal7 = sub_000000014349FBF0(pArg1, nLocal4, nLocal5, pArg4);
            }
        }
        else if (nLocal6 == 8 || nLocal6 == 9)
        {
            nLocal5 = sub_0000000143AAF760(pLocal1, &pLocal3, 10);
            if (!*pLocal3)
                nLocal7 = sub_000000014349FB00((Object_14349FB00*)pArg1, nLocal4, nLocal5);
            else
                nLocal7 = 0xFFFFFFFF;
            *pArg4 = nullptr;
        }
        else
            nLocal7 = 0xFFFFFFFF;
        nLocal4 = nLocal7;
        nLocal6 = nLocal4 >> 28;
        pLocal1 = *pArg3;
    }
    return nLocal4;
}
