// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140BA41D0;
struct Object_140B9FF20;
struct Object_140B9FF20
{
    char _unk0x00[0x790];
    unsigned char n790;                 // 0x790
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000140B9F0C0(void*, void*);   // 0x0000000140B9F0C0
void* sub_0000000140BA05E0(void*);   // 0x0000000140BA05E0
void sub_0000000140BA2C50(void*, void*);   // 0x0000000140BA2C50
void* sub_0000000140BA3F90(void*);   // 0x0000000140BA3F90
void* sub_0000000140BA41D0(Object_140BA41D0**);   // 0x0000000140BA41D0

// 0x0000000140B9FF20
void* sub_0000000140B9FF20(void* pArg1, void* pArg2, Object_140B9FF20* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140B9F0C0(&pArg1, &pArg2); pArg3 = (Object_140B9FF20*)(&pArg3->n790), sub_0000000140BA41D0((Object_140BA41D0**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)1936, sub_0000000140BA05E0(pArg3));
        void* pLocal2 = sub_0000000140BA3F90(&pArg1);
        sub_0000000140BA2C50(pLocal1, pLocal2);
    }
    return pArg3;
}
