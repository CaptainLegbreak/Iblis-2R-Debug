// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14535A2A0;
struct Object_14535A2A0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
bool sub_0000000145359A10(void*, void*);   // 0x0000000145359A10
void* sub_000000014535A4C0(void*);   // 0x000000014535A4C0
void sub_000000014535AA70(void*, void*);   // 0x000000014535AA70
void* sub_000000014535B940(void*);   // 0x000000014535B940
void sub_000000014535B990(void*);   // 0x000000014535B990

// 0x000000014535A2A0
void* sub_000000014535A2A0(void* pArg1, void* pArg2, Object_14535A2A0* pArg3, unsigned char nArg4)
{
    for (; sub_0000000145359A10(&pArg1, &pArg2); pArg3 = (Object_14535A2A0*)(&pArg3->n08), sub_000000014535B990(&pArg1))
    {
        void* pLocal1 = sub_0000000140335550((void*)8, sub_000000014535A4C0(pArg3));
        sub_000000014535AA70(pLocal1, sub_000000014535B940(&pArg1));
    }
    return pArg3;
}
