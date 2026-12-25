// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14091ED20;
struct Object_14091CE50;
struct Object_14091CE50
{
    char _unk0x00[0xA0];
    unsigned char nA0;                  // 0xA0
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_000000014091C3B0(void*, void*);   // 0x000000014091C3B0
void* sub_000000014091D1D0(void*);   // 0x000000014091D1D0
void* sub_000000014091E200(void*, void*);   // 0x000000014091E200
void* sub_000000014091ECB0(void*);   // 0x000000014091ECB0
void* sub_000000014091ED20(Object_14091ED20**);   // 0x000000014091ED20

// 0x000000014091CE50
void* sub_000000014091CE50(void* pArg1, void* pArg2, Object_14091CE50* pArg3, unsigned char nArg4)
{
    for (; sub_000000014091C3B0(&pArg1, &pArg2); pArg3 = (Object_14091CE50*)(&pArg3->nA0), sub_000000014091ED20((Object_14091ED20**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)160, sub_000000014091D1D0(pArg3));
        void* pLocal2 = sub_000000014091ECB0(&pArg1);
        sub_000000014091E200(pLocal1, pLocal2);
    }
    return pArg3;
}
