// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1412BFEB0;
struct Object_1412BFEB0_1;
struct Object_142E9A8A0;
struct Object_142E9A8A0_1;
struct Object_142E9A8A0
{
    char _unk0x00[0x418];
    unsigned char n418;                 // 0x418
};
struct Object_142E9A8A0_1
{
    char _unk0x00[0x418];
    unsigned char n418;                 // 0x418
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001411DFB80(void*);   // 0x00000001411DFB80
void* sub_00000001412BFEB0(Object_1412BFEB0*, Object_1412BFEB0_1*);   // 0x00000001412BFEB0
void* sub_0000000142E9F6A0(void*);   // 0x0000000142E9F6A0

// 0x0000000142E9A8A0
void* sub_0000000142E9A8A0(Object_142E9A8A0_1* pArg1, void* pArg2, Object_142E9A8A0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_142E9A8A0*)(&pArg3->n418), pArg1 = (Object_142E9A8A0_1*)(&pArg1->n418))
    {
        void* pLocal1 = sub_0000000140335550((void*)1048, sub_00000001411DFB80(pArg3));
        void* pLocal2 = sub_0000000142E9F6A0(pArg1);
        sub_00000001412BFEB0((Object_1412BFEB0*)pLocal1, (Object_1412BFEB0_1*)pLocal2);
    }
    return pArg3;
}
