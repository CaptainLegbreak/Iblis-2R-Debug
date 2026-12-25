// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434A6F30;
struct Object_1434A6F30
{
    char _unk0x00[0x60];
    short* p60;                             // 0x60
    int n68;                                // 0x68
    int n6C;                                // 0x6C
};

void* sub_0000000143405110(void*, void*, int);   // 0x0000000143405110
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001434A6F30
bool sub_00000001434A6F30(Object_1434A6F30* pArg1, int nArg2)
{
    if (!pArg1->p60)
        return false;
    if (nArg2 > pArg1->n68)
    {
        int nLocal1 = pArg1->n68;
        do
        {
            nLocal1 <<= 1;
        } while (nLocal1 <= nArg2);
        short* pLocal2 = (short*)sub_000000014533DA20((void*)(long long)(nLocal1 << 1));
        if (!pLocal2)
        {
            sub_000000014533DB30(pArg1->p60);
            pArg1->p60 = nullptr;
            pArg1->n68 = 0;
            return false;
        }
        sub_0000000143405110(&pLocal2[nLocal1 - pArg1->n6C], &pArg1->p60[pArg1->n68 - pArg1->n6C], pArg1->n6C);
        sub_000000014533DB30(pArg1->p60);
        pArg1->p60 = pLocal2;
        pArg1->n68 = nLocal1;
    }
    return true;
}
