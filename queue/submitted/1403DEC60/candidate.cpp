// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DEC60;
struct Object_1403DEC60
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001403CE130(void*, void*);   // 0x00000001403CE130
void* sub_00000001403D3330(void*, void*, int);   // 0x00000001403D3330
void* sub_00000001403D33B0(void*, void*, int, void*);   // 0x00000001403D33B0
void* sub_00000001403DBAB0(void*);   // 0x00000001403DBAB0

// 0x00000001403DEC60
unsigned char sub_00000001403DEC60(Object_1403DEC60* pArg1, void* pArg2, int nArg3, unsigned char nArg4)
{
    if (nArg4)
    {
        void* pLocal1 = &pArg1->n20;
        void* pLocal2 = sub_0000000140335550((void*)16, sub_00000001403CE130(pLocal1, (void*)1));
        void* pLocal3 = sub_00000001403DBAB0(pArg1);
        sub_00000001403D33B0(pLocal2, pArg2, nArg3, pLocal3);
    }
    else
    {
        void* pLocal4 = &pArg1->n20;
        void* pLocal5 = sub_0000000140335550((void*)16, sub_00000001403CE130(pLocal4, (void*)1));
        sub_00000001403D3330(pLocal5, pArg2, nArg3);
    }
    return 1;
}
