// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DA9050;
struct Object_140DA80A0;
struct Object_140DA80A0
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140C8AB90(void*);   // 0x0000000140C8AB90
bool sub_0000000140DA7640(void*, void*);   // 0x0000000140DA7640
void sub_0000000140DA8990(void*, void*);   // 0x0000000140DA8990
void* sub_0000000140DA9000(void*);   // 0x0000000140DA9000
void* sub_0000000140DA9050(Object_140DA9050**);   // 0x0000000140DA9050

// 0x0000000140DA80A0
void* sub_0000000140DA80A0(void* pArg1, void* pArg2, Object_140DA80A0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000140DA7640(&pArg1, &pArg2); pArg3 = (Object_140DA80A0*)(&pArg3->n58), sub_0000000140DA9050((Object_140DA9050**)(&pArg1)))
    {
        void* pLocal1 = sub_0000000140335550((void*)88, sub_0000000140C8AB90(pArg3));
        void* pLocal2 = sub_0000000140DA9000(&pArg1);
        sub_0000000140DA8990(pLocal1, pLocal2);
    }
    return pArg3;
}
