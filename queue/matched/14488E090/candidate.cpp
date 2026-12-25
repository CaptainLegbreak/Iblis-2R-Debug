// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_1403C0D90;
struct Object_14488DC60;
struct Object_14488E090;
struct Object_14488E090_1;
struct Object_14488E090_2;
struct Object_14488E090
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    int n50;                            // 0x50
};
struct Object_14488E090_1_Base1 { void* _bytes[2]; };
struct Object_14488E090_1_Base2 { void* _first; };
struct Object_14488E090_1 : Object_14488E090_1_Base1, Object_14488E090_1_Base2
{
    char _unk0x18[0x88];
};
struct Object_14488E090_2
{
    void* _unk0x00[5];
};
struct Interface_14488E090
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(int, int);
};
struct Interface_14488E090_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(void*, int);
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
int sub_0000000141979BA0();   // 0x0000000141979BA0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_000000014488DC60(Object_14488DC60*, int);   // 0x000000014488DC60
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0
void* sub_00000001448B2AA0(void*);   // 0x00000001448B2AA0
int sub_00000001448B2CB0(void*);   // 0x00000001448B2CB0
void* ShortDebugString(void*, void*);   // 0x00000001456FFE20

// 0x000000014488E090
void sub_000000014488E090(Object_14488E090* pArg1, void* pArg2)
{
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 384, "-- CAuthHandler::OnLogonComplete -- ");
    if (sub_00000001448B2CB0(pArg2))
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 389, "-- CAuthHandler::OnLogonComplete failed -- %d", sub_00000001448B2CB0(pArg2));
        sub_000000014488DC60((Object_14488DC60*)pArg1, sub_00000001448B2CB0(pArg2));
        return;
    }
    if (sub_00000001448A9570(&pArg1->n48))
    {
        void* pLocal1 = sub_00000001448A96E0(&pArg1->n48);
        ((Interface_14488E090*)pLocal1)->vf11(9, -1);
        pArg1->n50 = 9;
        Object_14488E090_1 tLocal2;
        sub_00000001403BECE0(&tLocal2, 24, 1);
        void* pLocal3 = sub_00000001403BD1A0(&(Object_14488E090_1_Base2&)tLocal2, (void*)"OnLogonComplete ");
        Object_14488E090_2 tLocal5;
        void* pLocal4 = ShortDebugString(pArg2, &tLocal5);
        sub_00000001403BD140(pLocal3, pLocal4);
        FreeBuffer(*(Buffer*)(&tLocal5));
        LogWrite("\"CAuthHandler\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 399, "%s", sub_00000001448B2AA0(&tLocal2));
        void* pLocal6 = sub_00000001448A96E0(&pArg1->n48);
        ((Interface_14488E090_1*)pLocal6)->vf14(pArg2, sub_0000000141979BA0());
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal2));
    }
}
