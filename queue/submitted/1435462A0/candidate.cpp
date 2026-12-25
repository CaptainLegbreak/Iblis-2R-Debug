// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435472B0;

int sub_000000014353F280(void*);   // 0x000000014353F280
void sub_00000001437C6440(Object_1435472B0*, unsigned int, void*, int);   // 0x00000001437C6440
extern "C" unsigned long long strlen(const char*);

// 0x00000001435462A0
void sub_00000001435462A0(void* pArg1, unsigned int nArg2, void* pArg3)
{
    void* pLocal1 = (void*)strlen((const char*)pArg3);
    sub_00000001437C6440((Object_1435472B0*)pArg1, nArg2, pArg3, sub_000000014353F280(&pLocal1));
}
