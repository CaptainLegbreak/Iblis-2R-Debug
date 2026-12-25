// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140ABAAD0;
struct Object_140ABAAD0_1;
struct Object_140AB38E0;
struct Object_140AB38E0_1;
struct Object_140AB38E0
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};
struct Object_140AB38E0_1
{
    char _unk0x00[0x150];
    unsigned char n150;                 // 0x150
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140AB3C20(void*);   // 0x0000000140AB3C20
void* sub_0000000140AB5800(void*);   // 0x0000000140AB5800
void* sub_0000000140ABAAD0(Object_140ABAAD0*, Object_140ABAAD0_1*);   // 0x0000000140ABAAD0

// 0x0000000140AB38E0
void* sub_0000000140AB38E0(Object_140AB38E0_1* pArg1, void* pArg2, Object_140AB38E0* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; pArg3 = (Object_140AB38E0*)(&pArg3->n150), pArg1 = (Object_140AB38E0_1*)(&pArg1->n150))
    {
        void* pLocal1 = sub_0000000140335550((void*)336, sub_0000000140AB3C20(pArg3));
        void* pLocal2 = sub_0000000140AB5800(pArg1);
        sub_0000000140ABAAD0((Object_140ABAAD0*)pLocal1, (Object_140ABAAD0_1*)pLocal2);
    }
    return pArg3;
}
