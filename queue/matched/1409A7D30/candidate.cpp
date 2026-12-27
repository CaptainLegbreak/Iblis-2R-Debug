// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2R/Drlg.h"

struct Object_1409A7D30_1;
struct Object_140B3E1D0;
struct Object_1409A7D30_1
{
    char _unk0x00[0x10];
    Object_1409A7D30_1* p10;                // 0x10
};

void sub_00000001409A9B10(void*, void*);   // 0x00000001409A9B10
void sub_00000001409A9BA0(void*, void*);   // 0x00000001409A9BA0
void* sub_00000001409A9CD0(void*, void*);   // 0x00000001409A9CD0
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001409AC230(void*, void*);   // 0x00000001409AC230
void* sub_00000001409AC360(void*);   // 0x00000001409AC360
void sub_0000000140A2ACE0(void*);   // 0x0000000140A2ACE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void sub_0000000140B3E1D0(Object_140B3E1D0*);   // 0x0000000140B3E1D0
void sub_0000000140B3ED50(DRLG_LEVEL*, int);   // 0x0000000140B3ED50
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B5A980(void*, int);   // 0x0000000140B5A980
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140B62260(void*, int);   // 0x0000000140B62260
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x00000001409A7D30
void sub_00000001409A7D30(unsigned char nArg1, DRLG_LEVEL* pArg2, int nArg3)
{
    DRLG_LEVEL* pLocal1 = pArg2;
    void* pLocal2 = sub_00000001409AC360(sub_0000000140A2E750());
    sub_00000001409AC230(pLocal2, &pLocal1);
    if (nArg3 != 0)
    {
        if (!pArg2->p258)
        {
            if (pArg2->n08 != 0)
            {
                void* pLocal3 = sub_0000000141A00380();
                void* pLocal4 = (void*)(long long)pArg2->n08;
                pArg2->p258 = (int*)sub_00000001409A9CD0(pLocal3, pLocal4);
            }
            else
                pArg2->n08 = 0;
        }
    }
    else if (pArg2->p258)
    {
        void* pLocal5 = sub_0000000141A00380();
        int* pLocal6 = pArg2->p258;
        sub_00000001409A9BA0(pLocal5, pLocal6);
        pArg2->p258 = nullptr;
    }
    if (pArg2->ptRoomFirst)
    {
        DRLG_ROOM* pLocal7 = pArg2->ptRoomFirst;
        DRLG_ROOM* pLocal8 = pArg2->ptRoomFirst;
        int nLocal9 = 0;
        while (pLocal7)
        {
            pLocal8 = pLocal7;
            pLocal7 = pLocal7->ptNext;
            if (pArg2->p258)
            {
                pArg2->p258[nLocal9] = pLocal8->nA8 & 1;
                ++nLocal9;
            }
            sub_0000000140A2ACE0(pLocal8);
        }
        pArg2->ptRoomFirst = nullptr;
        pArg2->n08 = 0;
    }
    if ((*(Object_140B3E1D0 **)&pArg2->p1C0))
    {
        sub_0000000140B3E1D0((*(Object_140B3E1D0 **)&pArg2->p1C0));
        (*(Object_140B3E1D0 **)&pArg2->p1C0) = nullptr;
    }
    switch (pArg2->eDrlgType)
    {
    case 1:
        sub_0000000140B5A980(pArg2, nArg3);
        break;
    case 2:
        sub_0000000140B3ED50(pArg2, nArg3);
        break;
    case 3:
        sub_0000000140B62260(pArg2, nArg3);
    }
    memset((unsigned char*)&pArg2->at34, 0, 384);
    pArg2->nPositions = 0;
    memset((unsigned char*)&pArg2->an208, 0, 76);
    if (nArg3 == 0 && (*(void **)&pArg2->pnJungleDefs))
    {
        void* pLocal10 = sub_0000000141A00380();
        void* pLocal11 = (*(void **)&pArg2->pnJungleDefs);
        sub_00000001409A9BA0(pLocal10, pLocal11);
        (*(void **)&pArg2->pnJungleDefs) = nullptr;
    }
    if ((*(Object_1409A7D30_1 **)&pArg2->p1F0))
    {
        Object_1409A7D30_1* pLocal12 = (*(Object_1409A7D30_1 **)&pArg2->p1F0);
        Object_1409A7D30_1* pLocal13 = nullptr;
        while (pLocal12)
        {
            pLocal13 = pLocal12;
            pLocal12 = pLocal12->p10;
            void* pLocal14 = sub_0000000141A00380();
            sub_00000001409A9B10(pLocal14, pLocal13);
        }
        (*(Object_1409A7D30_1 **)&pArg2->p1F0) = nullptr;
    }
}
