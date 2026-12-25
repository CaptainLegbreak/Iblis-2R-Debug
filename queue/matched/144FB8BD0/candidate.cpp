// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144FB8BD0;
struct Object_144FB8BD0_1;
struct Object_144FB8BD0
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};
struct Object_144FB8BD0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000142AD5F40(void*, void*);   // 0x0000000142AD5F40
void* sub_0000000144FB90D0(void*);   // 0x0000000144FB90D0

// 0x0000000144FB8BD0
void* sub_0000000144FB8BD0(Object_144FB8BD0_1* pArg1, void* pArg2, Object_144FB8BD0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_144FB8BD0*)(&pArg3->n18), pArg1 = (Object_144FB8BD0_1*)(&pArg1->n18))
    {
        void* pLocal1 = sub_0000000140335550((void*)24, sub_0000000144FB90D0(pArg3));
        sub_0000000142AD5F40(pLocal1, pArg1);
    }
    return pArg3;
}
