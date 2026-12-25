// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A1AB90;
struct Object_140A1AB90_1;
struct Object_140A15D80;
struct Object_140A15D80_1;
struct Object_140A15D80
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
};
struct Object_140A15D80_1
{
    char _unk0x00[0x298];
    unsigned char n298;                 // 0x298
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140A15F30(void*);   // 0x0000000140A15F30
void* sub_0000000140A179E0(void*);   // 0x0000000140A179E0
void* sub_0000000140A1AB90(Object_140A1AB90*, Object_140A1AB90_1*);   // 0x0000000140A1AB90

// 0x0000000140A15D80
void* sub_0000000140A15D80(Object_140A15D80_1* pArg1, void* pArg2, Object_140A15D80* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140A15D80*)(&pArg3->n298), pArg1 = (Object_140A15D80_1*)(&pArg1->n298))
    {
        void* pLocal1 = sub_0000000140335550((void*)664, sub_0000000140A15F30(pArg3));
        void* pLocal2 = sub_0000000140A179E0(pArg1);
        sub_0000000140A1AB90((Object_140A1AB90*)pLocal1, (Object_140A1AB90_1*)pLocal2);
    }
    return pArg3;
}
