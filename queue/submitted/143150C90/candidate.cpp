// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431513F0;
struct Object_1431513F0_1;
struct Object_143150C90;
struct Object_143150C90_1;
struct Object_143150C90
{
    char _unk0x00[0xA50];
    unsigned char nA50;                 // 0xA50
};
struct Object_143150C90_1
{
    char _unk0x00[0xA50];
    unsigned char nA50;                 // 0xA50
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143150E00(void*);   // 0x0000000143150E00
void* sub_0000000143151030(void*);   // 0x0000000143151030
void* sub_00000001431513F0(Object_1431513F0*, Object_1431513F0_1*);   // 0x00000001431513F0

// 0x0000000143150C90
void* sub_0000000143150C90(Object_143150C90_1* pArg1, void* pArg2, Object_143150C90* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_143150C90*)(&pArg3->nA50), pArg1 = (Object_143150C90_1*)(&pArg1->nA50))
    {
        void* pLocal1 = sub_0000000140335550((void*)2640, sub_0000000143150E00(pArg3));
        void* pLocal2 = sub_0000000143151030(pArg1);
        sub_00000001431513F0((Object_1431513F0*)pLocal1, (Object_1431513F0_1*)pLocal2);
    }
    return pArg3;
}
