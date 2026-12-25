// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1451CD9B0)(void*, void*, void*);
struct Buffer;
struct Object_145127D70;
struct Object_145127F90;
struct Object_1451CD9B0;
struct Object_1451CD9B0_1;
struct Object_1451CD9B0_2;
struct Object_1451CD9B0_3;
struct Object_1451CD9B0_4;
struct Object_1451CD9B0_5;
struct Object_1451CD9B0_5
{
    char _unk0x00[0x48];
    Fn_1451CD9B0 p48;                       // 0x48
};
struct Object_1451CD9B0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void* Slot10();
};
struct Object_1451CD9B0_3
{
    void* _unk0x00[2];
};
struct Object_1451CD9B0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual int Slot4();
};
struct Object_1451CD9B0_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual int Slot3();
};
struct Object_1451CD9B0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual bool Slot17();
    char _unk0x08[0x178];
    unsigned char n180;                     // 0x180
    char _unk0x181[0x5F];
    unsigned char n1E0;                     // 0x1E0
    char _unk0x1E1[0x27];
    unsigned char n208;                     // 0x208
    char _unk0x209[0x2F];
    unsigned char n238;                     // 0x238
    char _unk0x239[0xF];
    unsigned char n248;                     // 0x248
    char _unk0x249[0xF];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x3F];
    int n298;                               // 0x298
    char _unk0x29C[0x4];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x47];
    unsigned char n2E8;                     // 0x2E8
};
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127D70
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x97];
};

extern char g_000000014B89BC88[];   // 0x000000014B89BC88
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033AC50(void*, void*);   // 0x000000014033AC50
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_0000000140480EA0(void*, void*);   // 0x0000000140480EA0
void* sub_00000001405D4C70(void*, void*, void*);   // 0x00000001405D4C70
void sub_00000001405D99E0(void*);   // 0x00000001405D99E0
void* sub_0000000140A1BFF0(void*, int);   // 0x0000000140A1BFF0
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
bool sub_0000000143DE0740(void*);   // 0x0000000143DE0740
bool sub_000000014481AE30(void*);   // 0x000000014481AE30
bool sub_0000000144B30A30(void*);   // 0x0000000144B30A30
void* sub_0000000144B30A70(void*);   // 0x0000000144B30A70
int sub_0000000145039C00();   // 0x0000000145039C00
void* sub_00000001450DFCE0(void*);   // 0x00000001450DFCE0
void* sub_000000014511BE10(void*);   // 0x000000014511BE10
bool sub_00000001451276A0(unsigned int);   // 0x00000001451276A0
bool sub_0000000145127720();   // 0x0000000145127720
int sub_0000000145127B20(void*);   // 0x0000000145127B20
void* sub_0000000145127D70(Object_145127D70*, void*, int, void*, int);   // 0x0000000145127D70
void sub_0000000145127F90(Object_145127F90*);   // 0x0000000145127F90
void sub_00000001451BA1C0(void*);   // 0x00000001451BA1C0
void sub_00000001451BE000(void*, void*);   // 0x00000001451BE000
void* sub_00000001451D2200(void*, void*);   // 0x00000001451D2200
void sub_00000001451D36D0(void*);   // 0x00000001451D36D0

// 0x00000001451CD9B0
void sub_00000001451CD9B0(Object_1451CD9B0* pArg1)
{
    if (!sub_0000000144B30A30(&pArg1->n180))
        return;
    void* pLocal1;
    sub_00000001451D2200(&pLocal1, pArg1);
    Object_1451CD9B0_1* pLocal2 = (Object_1451CD9B0_1*)sub_0000000144B30A70(&pArg1->n180);
    int nLocal3 = pLocal2->Slot3();
    if (nLocal3 == 1 && !pArg1->Slot17())
        return;
    if (nLocal3 != 0)
    {
        if (sub_0000000145127720() && sub_0000000145127B20(g_000000014B89BC88) <= 4 && sub_00000001451276A0(4))
        {
            Object_145127D70 tLocal4;
            sub_0000000145127D70(&tLocal4, g_000000014B89BC88, 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\lib\\Rpc\\src\\websocket_rpc_client.cpp", 574);
            void* pLocal5 = sub_00000001403BD1A0(&tLocal4.n68, (void*)"Failed to process websocket: ");
            sub_0000000140A1BFF0(pLocal5, nLocal3);
            sub_0000000145127F90((Object_145127F90*)(&tLocal4));
        }
        sub_00000001451D36D0(&pLocal1);
        return;
    }
    Object_1451CD9B0_2* pLocal6 = (Object_1451CD9B0_2*)sub_0000000144B30A70(&pArg1->n180);
    int nLocal7 = pLocal6->Slot4();
    if (nLocal7 == 1)
    {
        Object_1451CD9B0_3 tLocal8;
        sub_00000001405D4C70(&tLocal8, &pArg1->n2E8, nullptr);
        if (!pArg1->n1E0)
        {
            sub_00000001450DFCE0(&pArg1->n248);
            pArg1->n1E0 = 1;
            if (sub_000000014481AE30(&pArg1->n2A0))
            {
                void* pLocal9 = &pArg1->n2A0;
                sub_0000000140C8D7C0(pLocal9, 1);
                if (sub_0000000143DE0740(&tLocal8))
                {
                    sub_00000001405D99E0(&tLocal8);
                    return;
                }
            }
        }
        while (sub_0000000144B30A30(&pArg1->n180))
        {
            Object_1451CD9B0_4* pLocal10 = (Object_1451CD9B0_4*)sub_0000000144B30A70(&pArg1->n180);
            void* pLocal11 = pLocal10->Slot10();
            if (!pLocal11)
                break;
            Buffer tLocal12;
            InlineString16(&tLocal12);
            sub_0000000140480EA0(&tLocal12, pLocal11);
            Object_1451CD9B0_5** pLocal13 = (Object_1451CD9B0_5**)sub_0000000144B30A70(&pArg1->n180);
            Fn_1451CD9B0 pLocal14 = (*pLocal13)->p48;
            void* pLocal15 = sub_000000014033EFC0(&tLocal12);
            void* pLocal16 = sub_000000014033AC50(&tLocal12, nullptr);
            pLocal14(pLocal13, pLocal16, pLocal15);
            sub_00000001451BE000(pArg1, &tLocal12);
            if (sub_0000000143DE0740(&tLocal8))
            {
                FreeBuffer(tLocal12);
                sub_00000001405D99E0(&tLocal8);
                return;
            }
            FreeBuffer(tLocal12);
        }
        sub_00000001405D99E0(&tLocal8);
        return;
    }
    if (nLocal7 == 3)
    {
        sub_00000001451BA1C0(pArg1);
        unsigned int nLocal17 = sub_0000000145039C00() - pArg1->n298;
        if (nLocal17 > *(unsigned int*)sub_000000014511BE10(&pArg1->n208))
            sub_00000001451D36D0(&pLocal1);
        else if (pArg1->n1E0)
            sub_00000001451D36D0(&pLocal1);
        return;
    }
    if (nLocal7 == 4)
    {
        sub_00000001450DFCE0(&pArg1->n238);
        sub_00000001451D36D0(&pLocal1);
        return;
    }
    if (nLocal7 == 2)
        sub_00000001450DFCE0(&pArg1->n258);
}
