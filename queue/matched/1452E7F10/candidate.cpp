// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145157200;
struct Object_145157200_1;
struct Object_1452E7F10;
struct Object_1452E7F10_1;
struct Object_1452E7F10
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1452E7F10_1
{
    void* _unk0x00[7];
};

struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000145157E50
    void* _unk0x00[1];
};
void* sub_0000000145157200(Object_145157200*, Object_145157200_1*);   // 0x0000000145157200
void sub_00000001452E63A0(void*, void*, void*, void*);   // 0x00000001452E63A0

// 0x00000001452E7F10
void sub_00000001452E7F10(Object_1452E7F10* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1->p08;
    Object_1452E7F10_1 tLocal3;
    void* pLocal2 = &tLocal3;
    void* pLocal4 = sub_0000000145157200((Object_145157200*)pLocal2, (Object_145157200_1*)pArg2);
    sub_00000001452E63A0(pLocal1, pLocal4, pArg3, pArg4);
    ((Inner_141321170*)pArg2)->Inner_141321170::~Inner_141321170();
}
