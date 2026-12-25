// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143073110;
struct Object_143073110_1;
struct Object_143073110_2;
struct Object_143073110
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143073110_1
{
    void* _unk0x00[3];
};
struct Object_143073110_2
{
    void* _unk0x00[3];
};

bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
void* sub_0000000140561350(void*, void*);   // 0x0000000140561350
void* sub_0000000140648FA0(void*, void*, void*);   // 0x0000000140648FA0

// 0x0000000143073110
bool sub_0000000143073110(Object_143073110* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n20;
    Object_143073110_1 tLocal3;
    void* pLocal2 = sub_0000000140648FA0(pLocal1, &tLocal3, &nArg2);
    void* pLocal4 = &pArg1->n20;
    Object_143073110_2 tLocal6;
    void* pLocal5 = sub_0000000140561350(pLocal4, &tLocal6);
    return sub_0000000140477760(pLocal2, pLocal5);
}
