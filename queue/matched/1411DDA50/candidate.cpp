// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1411DDA50;
struct Object_1411DDA50
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014119D100(void*, void*);   // 0x000000014119D100
void* sub_00000001411DF410(void*);   // 0x00000001411DF410
void sub_00000001412B19A0(void*, void*);   // 0x00000001412B19A0
void* sub_0000000141385D80(void*);   // 0x0000000141385D80
void sub_0000000141387200(void*);   // 0x0000000141387200

// 0x00000001411DDA50
void* sub_00000001411DDA50(void* pArg1, void* pArg2, Object_1411DDA50* pArg3, unsigned char nArg4)
{
    for (; sub_000000014119D100(&pArg1, &pArg2); pArg3 = (Object_1411DDA50*)(&pArg3->nD0), sub_0000000141387200(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)208, sub_00000001411DF410(pArg3));
        void* pLocal2 = sub_0000000141385D80(&pArg1);
        sub_00000001412B19A0(pLocal1, pLocal2);
    }
    return pArg3;
}
