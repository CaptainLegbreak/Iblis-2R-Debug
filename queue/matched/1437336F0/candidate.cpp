// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437336F0;
struct Object_1437336F0
{
    char _unk0x00[0x1088C];
    int n1088C;                             // 0x1088C
    char _unk0x10890[0x8];
    unsigned char n10898;                   // 0x10898
    char _unk0x10899[0x17];
    unsigned char n108B0;                   // 0x108B0
    char _unk0x108B1[0x7];
    unsigned char n108B8;                   // 0x108B8
    unsigned char n108B9;                   // 0x108B9
    char _unk0x108BA[0x2];
    unsigned int n108BC;                    // 0x108BC
    void* ap108C0[1];                       // 0x108C0
    char _unk0x108C8[0x8];
    void* p108D0;                           // 0x108D0
};

void sub_000000014372F980(void*);   // 0x000000014372F980
void sub_000000014372F9B0(void*);   // 0x000000014372F9B0
int sub_000000014372FC60(unsigned char, void*);   // 0x000000014372FC60
void sub_000000014372FF30(void*);   // 0x000000014372FF30
void sub_000000014372FF90(void*);   // 0x000000014372FF90
unsigned char sub_000000014373ACD0(int, long long, int, int, int*);   // 0x000000014373ACD0

// 0x00000001437336F0
bool sub_00000001437336F0(Object_1437336F0* pArg1, unsigned char nArg2)
{
    if (pArg1->n1088C == -1)
        return false;
    while (true)
    {
        if (pArg1->n108B8 == nArg2)
        {
            if (!pArg1->n10898)
            {
                int nLocal1 = pArg1->n1088C;
                sub_000000014372F9B0(&pArg1->n108B0);
                int nLocal2;
                unsigned char nLocal3 = sub_000000014373ACD0(nLocal1, (long long)(&pArg1->n10898), 12, 0, &nLocal2);
                sub_000000014372F980(&pArg1->n108B0);
                if (!nLocal3)
                    return false;
            }
            if (pArg1->n10898 == nArg2)
                return true;
            else if (pArg1->n10898 == pArg1->n108B9)
            {
                void* pLocal4 = pArg1->p108D0;
                pArg1->n108B8 = pArg1->n108B9;
                pArg1->n108B9 = nArg2;
                pArg1->p108D0 = nullptr;
                if (pLocal4)
                    sub_000000014372FF30(pLocal4);
            }
            else
                return false;
        }
        else if (pArg1->n108B9 == nArg2)
        {
            pArg1->n108BC = (pArg1->n108BC + 1) % 2;
            void* pLocal5 = &pArg1->ap108C0[(unsigned long long)pArg1->n108BC];
            pArg1->p108D0 = pLocal5;
            sub_000000014372F9B0(&pArg1->n108B0);
            sub_000000014372FF90(pLocal5);
            sub_000000014372F980(&pArg1->n108B0);
        }
        else
        {
            sub_000000014372FC60(0, (void*)"internal error");
            return false;
        }
    }
}
