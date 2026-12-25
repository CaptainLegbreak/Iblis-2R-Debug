// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FACB50;
struct Object_143FACB50_1;
struct Object_143FACB50_2;
struct Object_143FACB50_3;
struct Object_143FACB50_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_143FACB50_2
{
    void* _unk0x00[4];
};
struct Object_143FACB50_1
{
    void* _unk0x00[3];
};
struct Object_143FACB50
{
    void* _unk0x00[3];
};

bool sub_0000000140645A60(void*, void*);   // 0x0000000140645A60
void* sub_0000000140646D00(void*, void*);   // 0x0000000140646D00
void* sub_000000014067B030(void*);   // 0x000000014067B030
void* sub_000000014067B200(void*);   // 0x000000014067B200
void* sub_00000001406898F0(void*, void*);   // 0x00000001406898F0
bool sub_0000000143FACAC0(void*, void*);   // 0x0000000143FACAC0
void* sub_0000000143FAF260(void*, void*, void*);   // 0x0000000143FAF260
void* sub_0000000143FAF7A0(void*, void*);   // 0x0000000143FAF7A0
void* sub_0000000143FAF7D0(void*, void*);   // 0x0000000143FAF7D0
void sub_0000000143FAF800(void*, void*, void*);   // 0x0000000143FAF800
void* sub_0000000143FB0270(void*, void*);   // 0x0000000143FB0270
void* sub_0000000143FB02D0(void*);   // 0x0000000143FB02D0
void sub_0000000143FB0590(void*);   // 0x0000000143FB0590
void* sub_0000000143FB23A0(void*);   // 0x0000000143FB23A0
void* sub_0000000143FB26C0(void*);   // 0x0000000143FB26C0

// 0x0000000143FACB50
void* sub_0000000143FACB50(void* pArg1, void* pArg2)
{
    Object_143FACB50 tLocal1;
    sub_0000000143FB02D0(&tLocal1);
    void* pLocal2 = pArg2;
    Object_143FACB50_1 tLocal3;
    sub_00000001406898F0(pLocal2, &tLocal3);
    Object_143FACB50_2 tLocal4;
    sub_0000000140646D00(pLocal2, &tLocal4);
    for (; sub_0000000140645A60(&tLocal3, &tLocal4); sub_000000014067B200(&tLocal3))
    {
        Object_143FACB50_3* pLocal5 = (Object_143FACB50_3*)sub_000000014067B030(&tLocal3);
        void* pLocal6;
        void* pLocal7 = sub_0000000143FAF7A0(&pLocal6, &pLocal5->n28);
        void* pLocal8;
        void* pLocal9 = sub_0000000143FAF7D0(&pLocal8, &pLocal5->n00);
        sub_0000000143FAF260(&tLocal1, pLocal9, pLocal7);
    }
    void* pLocal10 = sub_0000000143FB26C0(&tLocal1);
    void* pLocal11 = sub_0000000143FB23A0(&tLocal1);
    sub_0000000143FAF800(pLocal11, pLocal10, (void*)sub_0000000143FACAC0);
    sub_0000000143FB0270(pArg1, &tLocal1);
    sub_0000000143FB0590(&tLocal1);
    return pArg1;
}
