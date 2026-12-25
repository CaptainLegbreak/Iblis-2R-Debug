// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145157200;
struct Object_145157200_1;
struct Object_145206100;
struct Object_145206100_1;
struct Object_145206100
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_145206100_1
{
    void* _unk0x00[8];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void* sub_0000000145157200(Object_145157200*, Object_145157200_1*);   // 0x0000000145157200
void sub_0000000145206240(void*, void*, void*, void*);   // 0x0000000145206240

// 0x0000000145206100
void sub_0000000145206100(Object_145206100* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = &pArg1->n10;
    Object_145206100_1 tLocal3;
    void* pLocal2 = &tLocal3;
    sub_0000000145206240(pLocal1, sub_0000000145157200((Object_145157200*)pLocal2, (Object_145157200_1*)pArg2), pArg3, pArg4);
    ((Inner_141321170*)pArg2)->Inner_141321170::~Inner_141321170();
}
