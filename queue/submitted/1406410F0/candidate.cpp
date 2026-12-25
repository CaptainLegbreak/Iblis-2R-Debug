// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406410F0;
struct Object_1406410F0_1;
struct Object_1406410F0
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
};
struct Object_1406410F0_1
{
    void* _unk0x00[5];
};

void sub_00000001406448A0(void*, void*, void*);   // 0x00000001406448A0

// 0x00000001406410F0
void sub_00000001406410F0(Object_1406410F0* pArg1, int nArg2)
{
    if (nArg2 != 3)
    {
        void* pLocal1 = &pArg1->n98;
        Object_1406410F0_1 tLocal2;
        sub_00000001406448A0(pLocal1, &tLocal2, &nArg2);
    }
}
