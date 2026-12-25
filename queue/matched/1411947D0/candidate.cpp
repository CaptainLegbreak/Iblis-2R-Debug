// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141219470;
struct Object_1411947D0;
struct Object_1411947D0_1;
struct Object_1411947D0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};
struct Object_1411947D0_1
{
    int _unk0x00[3];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141219470(int, Object_141219470*, void*);   // 0x0000000141219470
void* sub_00000001412440A0(void*);   // 0x00000001412440A0

// 0x00000001411947D0
void* sub_00000001411947D0(Object_1411947D0* pArg1, unsigned char nArg2, void* pArg3)
{
    pArg1->p00 = (void*)sub_0000000141219470;
    pArg1->p08 = 0;
    void* pLocal1 = sub_0000000140335550((void*)12, &pArg1->p08);
    *(Object_1411947D0_1*)pLocal1 = *(Object_1411947D0_1*)sub_00000001412440A0(pArg3);
    return pArg1;
}
