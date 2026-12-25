// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14094A9D0;
struct Object_1409427F0;
struct Object_1409427F0_1;
struct Object_1409427F0_2;
struct Object_1409427F0
{
    char _unk0x00[0x8C];
    unsigned char n8C;                  // 0x8C
};
struct Object_1409427F0_1
{
    long long _unk0x00[18];
};
struct Object_1409427F0_2
{
    void* p00;                          // 0x00
};

void sub_0000000140949230(void*, void*);   // 0x0000000140949230
void* sub_0000000140949E60(void*);   // 0x0000000140949E60
void sub_000000014094A070(void*);   // 0x000000014094A070
void* sub_000000014094A9D0(void*, Object_14094A9D0*, Object_14094A9D0*);   // 0x000000014094A9D0

// 0x00000001409427F0
void* sub_00000001409427F0(Object_1409427F0_2* pArg1, Object_1409427F0* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A070(&pArg4), pArg2 = (Object_1409427F0*)(&pArg2->n8C))
    {
        Object_1409427F0_1 tLocal2;
        void* pLocal1 = sub_000000014094A9D0(&pArg5, (Object_14094A9D0*)(&tLocal2), (Object_14094A9D0*)pArg2);
        sub_0000000140949230(sub_0000000140949E60(&pArg4), pLocal1);
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
