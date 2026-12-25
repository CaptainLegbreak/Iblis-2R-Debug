// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1429B3860_1;
struct Object_1429C0DE0;
struct Object_1429C7010_1;
struct Object_1429C7280;
struct Object_1429C7280_1;
struct Object_14299E110;
struct Object_14299E110_1;
struct Object_14299E110_2;
struct Object_14299E110
{
    unsigned char n00;                  // 0x00
};
struct Object_14299E110_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
};
struct Object_14299E110_2
{
    void* _unk0x00[2];
};

void* sub_00000001429B3860(Object_1429B3860_1*, int);   // 0x00000001429B3860
void* sub_00000001429C0DE0(Object_1429C0DE0*, int, float);   // 0x00000001429C0DE0
void* sub_00000001429C7010(Object_1429C7010_1*);   // 0x00000001429C7010
void* sub_00000001429C7280(Object_1429C7280_1*, Object_1429C7280*, void*);   // 0x00000001429C7280

// 0x000000014299E110
void* sub_000000014299E110(Object_14299E110* pArg1, int nArg2, float fArg3)
{
    Object_14299E110_1* pLocal1 = (Object_14299E110_1*)sub_00000001429B3860((Object_1429B3860_1*)(&pArg1->n00), nArg2);
    if (pLocal1 == sub_00000001429C7010((Object_1429C7010_1*)(&pArg1->n00)) || pLocal1->n00 != nArg2)
    {
        void* pLocal2 = pArg1;
        Object_14299E110_2 tLocal3;
        pLocal1 = (Object_14299E110_1*)sub_00000001429C7280((Object_1429C7280_1*)pLocal2, (Object_1429C7280*)pLocal1, sub_00000001429C0DE0((Object_1429C0DE0*)(&tLocal3), nArg2, fArg3));
    }
    return &pLocal1->n08;
}
