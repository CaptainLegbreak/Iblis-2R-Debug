// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_1403C0D90;
struct Object_14488D010;
struct Value_1403353E0;
struct Object_144890F50;
struct Object_144890F50_1;
struct Object_144890F50_2;
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[40];
};
struct Object_144890F50
{
    int n00;                            // 0x00
};
struct Object_144890F50_1_Base1 { void* _bytes[2]; };
struct Object_144890F50_1_Base2 { void* _first; };
struct Object_144890F50_1 : Object_144890F50_1_Base1, Object_144890F50_1_Base2
{
    char _unk0x18[0x88];
};
struct Object_144890F50_2_Base1 { void* _bytes[2]; };
struct Object_144890F50_2_Base2 { void* _first; };
struct Object_144890F50_2 : Object_144890F50_2_Base1, Object_144890F50_2_Base2
{
    char _unk0x18[0x88];
};

void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
void* sub_00000001403BD140(void*, void*);   // 0x00000001403BD140
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
int sub_000000014197C4A0();   // 0x000000014197C4A0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143C9A560(void*);   // 0x0000000143C9A560
void sub_0000000143C9C210(void*, int, void*);   // 0x0000000143C9C210
int sub_000000014488D010(Object_14488D010*, const Value_1403353E0&, void*, unsigned char);   // 0x000000014488D010
// iblis: differs an object made on the spot is handed on
void* sub_00000001448B2AA0(void*);   // 0x00000001448B2AA0

// 0x0000000144890F50
void sub_0000000144890F50(void* pArg1, Object_144890F50* pArg2, void* pArg3, void* pArg4)
{
    if (pArg2->n00)
    {
        void* pLocal1 = c_str(pArg3);
        int nLocal2 = pArg2->n00;
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x401, "-- CAuthHandler::OnGenerateSSOToken failure in response -- ", nLocal2, pLocal1);
    }
    else
    {
        unsigned char nLocal4;
        int nLocal3 = !sub_000000014197C4A0() ? sub_000000014488D010((Object_14488D010*)pArg1, { (void const*)"OSI", (unsigned long long)Allocator_143E5C680(&nLocal4) }, pArg3, 0) : 0;
        if (nLocal3)
        {
            Object_144890F50_1 tLocal5;
            sub_00000001403BECE0(&tLocal5, 24, 1);
            sub_00000001403BD140(sub_00000001403BD1A0(&(Object_144890F50_1_Base2&)tLocal5, (void*)"Failed to store Tassadar token: "), pArg3);
            LogWrite("\"CAuthHandler\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x413, (char const*)sub_00000001448B2AA0(&tLocal5));
            sub_00000001403C0D90((Object_1403C0D90*)(&tLocal5));
        }
        else
        {
            Object_144890F50_2 tLocal6;
            sub_00000001403BECE0(&tLocal6, 24, 1);
            sub_00000001403BD140(sub_00000001403BD1A0(&(Object_144890F50_2_Base2&)tLocal6, (void*)"Tassadar token stored: "), pArg3);
            LogWrite("\"CAuthHandler\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 0x419, (char const*)sub_00000001448B2AA0(&tLocal6));
            sub_00000001403C0D90((Object_1403C0D90*)(&tLocal6));
        }
    }
    if (sub_0000000143C9A560(pArg4))
    {
        sub_0000000143C9C210(pArg4, pArg2->n00, pArg3);
    }
}
