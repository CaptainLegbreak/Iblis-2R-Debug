// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140D949A0;
struct Object_140D949A0
{
    char _unk0x00[0x134];
    int a134[1];
};
struct UNIT
{
    char _unk0x00[0x4];
    int nClass;                         // 0x04
};

unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140A82780(unsigned char, int);   // 0x0000000140A82780
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140D949A0
void sub_0000000140D949A0(UNIT* pArg1)
{
    int nLocal1 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Objects\\Objects.cpp", 0xBFC);
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140D949A0* pLocal3 = (Object_140D949A0*)sub_0000000140A82780(nLocal2, nLocal1);
    int nLocal4 = 84;
    int nLocal5 = pLocal3->a134[1];
    if (nLocal5 && nLocal5 < 573)
    {
        nLocal4 = nLocal5;
    }
    pArg1->nClass = nLocal4;
}
