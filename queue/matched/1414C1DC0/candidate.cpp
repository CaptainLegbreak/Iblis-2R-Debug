// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct String_1407737E0;
struct Object_1414C1DC0;
struct Object_1414C1DC0_1;
struct Object_1414C1DC0_2;
struct Object_1414C1DC0
{
    unsigned char n00;                  // 0x00
};
struct Object_1414C1DC0_1
{
    char n00;                           // 0x00
};
struct Object_1414C1DC0_2
{
    void* _unk0x00[2];
};

struct Ref_14078EF20
{
    ~Ref_14078EF20();   // 0x00000001414C3640
    void* _unk0x00[1];
};
void sub_00000001414BEF60(void*);   // 0x00000001414BEF60
void* sub_00000001414C4290(void*, void*);   // 0x00000001414C4290
String_1407737E0* sub_0000000141A39B90(String_1407737E0*, char const*);   // 0x0000000141A39B90

// 0x00000001414C1DC0
void* sub_00000001414C1DC0(Object_1414C1DC0* pArg1, Object_1414C1DC0_1* pArg2)
{
    sub_00000001414BEF60(&pArg1->n00);
    if (pArg2 && pArg2->n00)
    {
        Object_1414C1DC0_2 tLocal1;
        sub_00000001414C4290(&pArg1->n00, sub_0000000141A39B90((String_1407737E0*)(&tLocal1), (char const*)pArg2));
        ((Ref_14078EF20*)(&tLocal1))->Ref_14078EF20::~Ref_14078EF20();
    }
    return pArg1;
}
