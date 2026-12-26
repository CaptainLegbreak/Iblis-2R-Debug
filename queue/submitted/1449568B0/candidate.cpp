// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1449568B0;
struct Object_1449568B0_1;
struct Object_1449568B0_2;
struct Object_1449568B0
{
    long long _unk0x00[4];
};
struct Object_1449568B0_1
{
    int n00;                            // 0x00
};
struct Object_1449568B0_2
{
    char _unk0x00[0x230];
    unsigned char n230;                 // 0x230
};

struct Temp_144974E80
{
    Temp_144974E80(void*);   // 0x000000014496EA80
    ~Temp_144974E80();   // 0x0000000144974E80
    void* aData[3];
};
Temp_144974E80 Made_14496EAC0();   // 0x000000014496EAC0
struct Class_144AA4C20
{
    void* sub_0000000144AA4C20(void*);   // 0x0000000144AA4C20
    // iblis: differs a member, by the way it is called
    void* _unk0x00[1];
};
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_00000001449776B0(void*, void*);   // 0x00000001449776B0
bool sub_0000000144977C80(void*);   // 0x0000000144977C80
void* sub_0000000144977E00(void*);   // 0x0000000144977E00
void* sub_0000000144977E60(void*);   // 0x0000000144977E60
void sub_0000000144978000(void*);   // 0x0000000144978000
void sub_000000014497B2C0(void*, int, void*);   // 0x000000014497B2C0
void* sub_0000000144983150(void*, void*);   // 0x0000000144983150
void* sub_0000000144984490(void*, void*);   // 0x0000000144984490
void* sub_000000014498C1F0(void*);   // 0x000000014498C1F0
void* sub_000000014498CA30(void*);   // 0x000000014498CA30
void sub_0000000144AA4CB0(void*, void*, void*);   // 0x0000000144AA4CB0
void sub_0000000144B4B170(void*);   // 0x0000000144B4B170
void* sub_0000000144B4B1C0(void*, void*);   // 0x0000000144B4B1C0

// 0x00000001449568B0
void sub_00000001449568B0(Object_1449568B0_2* pArg1, Object_1449568B0_1* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1449568B0 tLocal1;
    sub_0000000144B4B1C0(&tLocal1, sub_000000014498C1F0(pArg4));
    if (!pArg2->n00)
    {
        void* pLocal2 = sub_000000014498CA30(pArg3);
        void* pLocal3;
        sub_0000000144983150(pLocal2, &pLocal3);
        void* pLocal4;
        sub_0000000144984490(pLocal2, &pLocal4);
        for (; sub_00000001449776B0(&pLocal3, &pLocal4); sub_0000000144978000(&pLocal3))
        {
            void* pLocal5 = sub_0000000144977E60(&pLocal3);
            void* pLocal6 = sub_0000000144977E00(&pArg1->n230);
            sub_0000000144AA4CB0(pLocal6, &tLocal1, pLocal5);
        }
    }
    else
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CWhisperHandler.cpp", 444, "CWhisperHandler::OnGetWhisperMessages failure", pArg2->n00);
    }
    if (sub_0000000144977C80(pArg5))
    {
        sub_000000014497B2C0(pArg5, pArg2->n00, (void*)&(const Temp_144974E80&)(((Class_144AA4C20*)sub_0000000144977E00(&pArg1->n230))->sub_0000000144AA4C20(&tLocal1) ? Temp_144974E80(((Class_144AA4C20*)sub_0000000144977E00(&pArg1->n230))->sub_0000000144AA4C20(&tLocal1)) : Made_14496EAC0()));
    }
    sub_0000000144B4B170(&tLocal1);
}
