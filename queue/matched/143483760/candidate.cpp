// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143483760;
struct Object_143483760
{
    char _unk0x00[0x23300];
    int* p23300;                            // 0x23300
    char _unk0x23308[0xC];
    int n23314;                             // 0x23314
    int n23318;                             // 0x23318
    int n2331C;                             // 0x2331C
    char _unk0x23320[0x10];
    int an23330[1];                         // 0x23330
};

void sub_000000014533D970(void*, void*);   // 0x000000014533D970
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143483760
int sub_0000000143483760(Object_143483760* pArg1, int nArg2)
{
    int nLocal1;
    if (pArg1->n2331C != 0)
    {
        nLocal1 = pArg1->n2331C;
        pArg1->n2331C = -pArg1->an23330[nLocal1 >> 5];
    }
    else
    {
        nLocal1 = pArg1->n23318;
        int nLocal2 = nLocal1 + 32;
        if (nLocal2 > pArg1->n23314)
        {
            int nLocal3;
            if (pArg1->n23314 < 0x20000)
                nLocal3 = 0x20000;
            else if (pArg1->n23314 < 0x110480)
                nLocal3 = 0x110480;
            else
                return -1;
            int* pLocal4 = (int*)sub_000000014533DA20((void*)(long long)(nLocal3 << 2));
            if (!pLocal4)
                return -1;
            sub_000000014533D970(pArg1->p23300, (void*)1);
            memcpy(pLocal4, (const void*)pArg1->p23300, (long long)pArg1->n23318 << 2);
            sub_000000014533DB30(pArg1->p23300);
            pArg1->p23300 = pLocal4;
            pArg1->n23314 = nLocal3;
        }
        pArg1->n23318 = nLocal2;
    }
    sub_000000014533D970(&pArg1->p23300[nArg2], (void*)1);
    memcpy(&pArg1->p23300[nLocal1], (const void*)(&pArg1->p23300[nArg2]), 128);
    pArg1->an23330[nLocal1 >> 5] = 0;
    return nLocal1;
}
