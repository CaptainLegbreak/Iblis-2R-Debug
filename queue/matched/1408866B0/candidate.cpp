// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408866B0;
struct Object_1408866B0_1;
struct Ostream_14130DFD0;
struct UNIT;
struct Object_1408866B0_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1408866B0
{
    char _unk0x00[0x8];
    bool b08;                               // 0x08
};
struct Ostream_14130DFD0
{
    Object_1408866B0_1* p00;                // 0x00
};

void* sub_0000000140886180(void*, void*);   // 0x0000000140886180
Ostream_14130DFD0* sub_000000014088B120(Ostream_14130DFD0*);   // 0x000000014088B120
bool sub_000000014088B2C0(UNIT*);   // 0x000000014088B2C0
long long sub_000000014088C8E0(char*);   // 0x000000014088C8E0

// 0x00000001408866B0
void* sub_00000001408866B0(Object_1408866B0* pArg1, Ostream_14130DFD0* pArg2)
{
    sub_0000000140886180(pArg1, pArg2);
    if (!sub_000000014088B2C0((UNIT*)((long long)pArg2 + (long long)pArg2->p00->n04)))
        pArg1->b08 = false;
    else
    {
        Ostream_14130DFD0* pLocal1 = (Ostream_14130DFD0*)sub_000000014088C8E0((char*)((long long)pArg2 + (long long)pArg2->p00->n04));
        if (!pLocal1 || pLocal1 == pArg2)
            pArg1->b08 = true;
        else
        {
            sub_000000014088B120(pLocal1);
            pArg1->b08 = sub_000000014088B2C0((UNIT*)((long long)pArg2 + (long long)pArg2->p00->n04));
        }
    }
    return pArg1;
}
