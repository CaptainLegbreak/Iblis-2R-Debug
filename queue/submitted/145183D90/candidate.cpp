// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145183D90;
struct Object_145183D90_1;
struct Object_145183D90_2;
struct Object_145183D90_3;
struct Object_145183D90_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    unsigned char n28;                      // 0x28
};
struct Object_145183D90_2
{
    char _unk0x00[0x18];
};
struct Object_145183D90_1
{
    char _unk0x00[0x18];
};
struct Object_145183D90
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_00000001404777B0(void*, void*);   // 0x00000001404777B0
void* sub_0000000140477C50(void*);   // 0x0000000140477C50
void* sub_0000000140477F60(void*);   // 0x0000000140477F60
void* sub_000000014047D8D0(void*, void*);   // 0x000000014047D8D0
void* sub_000000014047E290(void*, void*);   // 0x000000014047E290
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
void sub_0000000144FEBC80();   // 0x0000000144FEBC80
void sub_0000000145039870(void*, void*, int);   // 0x0000000145039870
void* sub_00000001451842D0(void*, void*);   // 0x00000001451842D0
void* sub_0000000145184310(void*, void*);   // 0x0000000145184310

// 0x0000000145183D90
void SendHeaders(Object_145183D90* pArg1, int nArg2, void* pArg3)
{
    if (!pArg1->n20)
    {
    }
    else
    {
        sub_0000000145039870((void*)"ASSERT(!m_headerComplete)", (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\NetworkClient\\src\\HttpMongoose.cpp", 114);
        sub_0000000144FEBC80();
    }
    pArg1->n20 = 1;
    void* pLocal1 = sub_00000001451842D0(pArg1, (void*)"HTTP/1.0 ");
    Buffer tLocal2;
    void* pLocal3 = sub_000000014376F6D0(&tLocal2, nArg2);
    void* pLocal4 = sub_0000000145184310(pLocal1, pLocal3);
    sub_00000001451842D0(pLocal4, (void*)" OK\r\n");
    FreeBuffer(tLocal2);
    void* pLocal5 = pArg3;
    Object_145183D90_1 tLocal6;
    sub_000000014047D8D0(pLocal5, &tLocal6);
    Object_145183D90_2 tLocal7;
    sub_000000014047E290(pLocal5, &tLocal7);
    for (; sub_00000001404777B0(&tLocal6, &tLocal7); sub_0000000140477F60(&tLocal6))
    {
        Object_145183D90_3* pLocal8 = (Object_145183D90_3*)sub_0000000140477C50(&tLocal6);
        void* pLocal9 = sub_0000000145184310(pArg1, &pLocal8->n00);
        void* pLocal10 = sub_00000001451842D0(pLocal9, (void*)": ");
        void* pLocal11 = sub_0000000145184310(pLocal10, &pLocal8->n28);
        sub_00000001451842D0(pLocal11, (void*)"\r\n");
    }
    sub_00000001451842D0(pArg1, (void*)"\r\n");
}
