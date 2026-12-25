// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_1448A32D0;
struct Object_14488DA70;
struct Object_14488DA70_1;
struct Object_14488DA70_2;
struct Object_14488DA70_3;
struct Object_14488DA70_4;
struct Object_14488DA70_5;
struct Object_1448A32D0
{
    Object_1448A32D0(void*, void*);   // 0x00000001448A32D0
    Object_1448A32D0(const Object_1448A32D0&);
    void* _unk0x00[22];
};
struct Object_14488DA70
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x7];
    int n50;                            // 0x50
    char _unk0x54[0x144];
    unsigned char n198;                 // 0x198
};
struct Object_14488DA70_1
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
};
struct Object_14488DA70_2
{
    Object_14488DA70_1* p00;            // 0x00
};
struct Object_14488DA70_3
{
    long long _unk0x00[5];
};
struct Object_14488DA70_4
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_14488DA70_5
{
    long long _unk0x00[5];
};

extern char g_0000000148FE17E7[];   // 0x0000000148FE17E7
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000143DB6190(void*);   // 0x0000000143DB6190
void sub_00000001448954E0(void*, Object_1448A32D0);   // 0x00000001448954E0
// iblis: differs an object is passed by value
void sub_00000001448A8DD0(void*);   // 0x00000001448A8DD0
void sub_00000001448A9310(void*, void*);   // 0x00000001448A9310
bool sub_00000001448A9570(void*);   // 0x00000001448A9570
void* sub_00000001448A9680(void*);   // 0x00000001448A9680
void* sub_00000001448A96E0(void*);   // 0x00000001448A96E0
void sub_0000000144A76A10(void*, void*, void*);   // 0x0000000144A76A10

// 0x000000014488DA70
void sub_000000014488DA70(Object_14488DA70* pArg1, Object_14488DA70_4* pArg2, void* pArg3)
{
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 284, "-- CAuthHandler::AccountLoginNoAuth");
    if (sub_00000001448A9570(&pArg1->n48))
    {
        LogWrite("\"bgs_client\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BGS\\src\\Client\\CAuthHandler.cpp", 289, "-- CAuthHandler::AccountLoginNoAuth already logging in");
        Object_14488DA70_2* pLocal1 = (Object_14488DA70_2*)sub_00000001448A96E0(pArg3);
        void* pLocal2 = pLocal1->p00->p60;
        unsigned short nLocal4;
        Object_14488DA70_3 tLocal3;
        String_143E5C680(&tLocal3, g_0000000148FE17E7, (unsigned long long)Allocator_143E5C680(&nLocal4));
        ((void (*)(void*, int, int, void*))pLocal2)(pLocal1, 0, 6, &tLocal3);
        FreeBuffer(*(Buffer*)(&tLocal3));
        return;
    }
    sub_00000001448A9310(&pArg1->n48, sub_0000000143DB6190(pArg3));
    pArg1->n50 = 0;
    Erase(&pArg1->n198, &pArg2->n28);
    void* pLocal5 = sub_00000001448A9680(&pArg1->n28);
    Object_14488DA70_5 tLocal6;
    sub_00000001448954E0(&tLocal6, Object_1448A32D0(pArg1, pArg2));
    sub_0000000144A76A10(pLocal5, pArg2, &tLocal6);
    sub_00000001448A8DD0(&tLocal6);
}
