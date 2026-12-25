// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CBFE50;
struct Object_14515F3E0;
struct Object_14516E360;
struct Object_145231A00;
struct Object_145231A00_1;
struct Object_145231A00_2;
struct Object_145231A00_3;
struct Object_145231A00_3
{
    char _unk0x00[0x10];
};
struct Object_145231A00_2
{
    char _unk0x00[0x10];
};
struct Object_145231A00_1
{
    char _unk0x00[0x38];
};
struct Object_145231A00
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
    char _unk0x28[0x40];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x207];
    unsigned char n270;                     // 0x270
    char _unk0x271[0xF];
    unsigned char n280;                     // 0x280
};

void* sub_00000001403BEC40(void*, void*, void*);   // 0x00000001403BEC40
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_0000000143CBF810(void*, void*, void*);   // 0x0000000143CBF810
void sub_0000000143CBFE50(Object_143CBFE50**);   // 0x0000000143CBFE50
float sub_0000000145157E50(void*);   // 0x0000000145157E50
bool sub_000000014515F220(void*);   // 0x000000014515F220
int sub_000000014515F3E0(Object_14515F3E0*);   // 0x000000014515F3E0
unsigned short sub_000000014516E360(Object_14516E360*);   // 0x000000014516E360
void* sub_00000001451945A0(void*, void*);   // 0x00000001451945A0
bool sub_0000000145233F60(void*);   // 0x0000000145233F60
bool sub_00000001452503F0(void*);   // 0x00000001452503F0
void* sub_00000001452504F0(void*);   // 0x00000001452504F0
bool sub_0000000145314990(void*, int, unsigned short, int, unsigned short, void*);   // 0x0000000145314990
void* sub_000000014531DEE0(void*, void*);   // 0x000000014531DEE0

// 0x0000000145231A00
unsigned char sub_0000000145231A00(Object_145231A00* pArg1, int nArg2, unsigned short nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    sub_0000000143CBF810(&pLocal1, pArg1->p20, nullptr);
    if (!sub_0000000145233F60(pArg1))
    {
        unsigned char nLocal2 = 0;
        sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
        return nLocal2;
    }
    if (sub_00000001452503F0(&pArg1->n270))
    {
        if (!sub_000000014515F220(&pArg1->n280))
        {
            void* pLocal3 = sub_00000001452504F0(&pArg1->n270);
            Object_145231A00_1 tLocal4;
            sub_00000001451945A0(&pArg1->n280, sub_000000014531DEE0(pLocal3, &tLocal4));
            sub_0000000145157E50(&tLocal4);
        }
        void* pLocal5 = &pArg1->n68;
        Object_145231A00_2 tLocal6;
        void* pLocal7 = sub_00000001403BEC40(&tLocal6, pArg4, pArg5);
        unsigned short nLocal8 = sub_000000014516E360((Object_14516E360*)(&pArg1->n280));
        int nLocal9 = sub_000000014515F3E0((Object_14515F3E0*)(&pArg1->n280));
        if (sub_0000000145314990(pLocal5, nLocal9, nLocal8, nArg2, nArg3, pLocal7))
        {
            unsigned char nLocal10 = 1;
            sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
            return nLocal10;
        }
    }
    void* pLocal11 = &pArg1->n68;
    Object_145231A00_3 tLocal12;
    bool bLocal13 = sub_0000000145314990(pLocal11, 0, 0, nArg2, nArg3, sub_00000001403BEC40(&tLocal12, pArg4, pArg5));
    sub_0000000143CBFE50((Object_143CBFE50**)(&pLocal1));
    return bLocal13;
}
