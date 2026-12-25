// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143591870;
struct Object_1435BEEB0;
struct Object_1435BEEB0_1;
struct Object_1435BEEB0
{
    void* _unk0x00[11];
};
struct Object_1435BEEB0_1
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143591870(Object_143591870*);   // 0x0000000143591870

// 0x00000001435BEEB0
void sub_00000001435BEEB0(void* pArg1, unsigned int nArg2)
{
    Object_1435BEEB0_1* pLocal1 = (Object_1435BEEB0_1*)pArg1;
    void* pLocal2 = &((Object_1435BEEB0*)pLocal1)[nArg2];
    for (; pLocal1 < pLocal2; pLocal1 = (Object_1435BEEB0_1*)(&pLocal1->n58))
    {
        void* pLocal3 = sub_0000000140335550((void*)88, pLocal1);
        sub_0000000143591870((Object_143591870*)pLocal3);
    }
}
