// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140DBDD90;
struct Object_140DC3630;
struct Object_140DC1A50;
struct Object_140DC1A50_1;
struct Object_140DC1A50_2;
struct Object_140DC1A50
{
    char _unk0x00[0x14];
    unsigned char n14;                  // 0x14
};
struct Object_140DC1A50_1
{
    void* _unk0x00[2];
};
struct Object_140DC1A50_2
{
    void* p00;                          // 0x00
};

bool sub_0000000140DBDD90(void*, Object_140DBDD90*);   // 0x0000000140DBDD90
void sub_0000000140DC3560(void*, void*);   // 0x0000000140DC3560
void* sub_0000000140DC3610(void*);   // 0x0000000140DC3610
void* sub_0000000140DC3630(Object_140DC3630*, Object_140DC3630*, int);   // 0x0000000140DC3630

// 0x0000000140DC1A50
void* sub_0000000140DC1A50(Object_140DC1A50_2* pArg1, Object_140DC1A50* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; pArg2 = (Object_140DC1A50*)(&pArg2->n14))
    {
        if (sub_0000000140DBDD90(&pArg5, (Object_140DBDD90*)pArg2))
        {
            Object_140DC1A50_1 tLocal1;
            sub_0000000140DC3560(sub_0000000140DC3610(sub_0000000140DC3630((Object_140DC3630*)(&pArg4), (Object_140DC3630*)(&tLocal1), 0)), pArg2);
        }
    }
    pArg1->p00 = pArg4;
    return pArg1;
}
