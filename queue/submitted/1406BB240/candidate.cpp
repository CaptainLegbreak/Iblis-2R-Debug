// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406BB240;
struct Object_1406BB240
{
    char _unk0x00[0x168];
    int n168;                           // 0x168
    int n16C;                           // 0x16C
};

void* sub_000000014069D6E0(void*, void*);   // 0x000000014069D6E0
int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0

// 0x00000001406BB240
void sub_00000001406BB240(Object_1406BB240* pArg1, void* pArg2, unsigned char nArg3)
{
    void* pLocal1 = sub_000000014069D6E0(pArg2, (void*)"Health");
    if (pLocal1)
    {
        if (nArg3)
        {
            pArg1->n16C = sub_00000001406BBDB0(pLocal1);
            return;
        }
        pArg1->n168 = sub_00000001406BBDB0(pLocal1);
    }
}
