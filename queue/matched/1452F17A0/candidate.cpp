// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1452F17A0;
struct Object_1452F17A0_1;
struct Object_1452F17A0_2;
struct Object_1452F17A0_3;
struct sub_000000014033A950_Object;
struct Object_1452F17A0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_1452F17A0_2
{
    void* _unk0x00[4];
};
struct Object_1452F17A0_1
{
    void* _unk0x00[3];
};
struct Object_1452F17A0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

extern char g_00000001493C7948[];   // 0x00000001493C7948
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AB80(void*);   // 0x000000014033AB80
// iblis: differs a destructor, called for a part of the object
bool sub_00000001403480C0(void*);   // 0x00000001403480C0
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void* sub_0000000144AB1060(void*, void*, void*);   // 0x0000000144AB1060
void sub_0000000144AB63C0(void*);   // 0x0000000144AB63C0
void Trap();   // 0x00000001450398C0
void* sub_00000001452EEF30(void*, void*, void*);   // 0x00000001452EEF30
void sub_00000001452F15F0(void*);   // 0x00000001452F15F0
void sub_00000001452F16F0(void*);   // 0x00000001452F16F0
void sub_00000001452F1710(void*);   // 0x00000001452F1710
bool sub_00000001452F1C30(void*, void*);   // 0x00000001452F1C30
void* sub_00000001452F1E60(void*);   // 0x00000001452F1E60
void* sub_00000001452F1F10(void*);   // 0x00000001452F1F10
void* sub_00000001452F1F30(void*);   // 0x00000001452F1F30
void* sub_00000001452F3DF0(void*, void*);   // 0x00000001452F3DF0
double sub_00000001452F3F20(void*);   // 0x00000001452F3F20
void* sub_00000001452F40F0(void*, void*);   // 0x00000001452F40F0

// 0x00000001452F17A0
void sub_00000001452F17A0(Object_1452F17A0* pArg1)
{
    pArg1->p00 = g_00000001493C7948;
    void* pLocal1;
    sub_0000000140339D20(&pLocal1, &pArg1->n08);
    void* pLocal2;
    sub_00000001408A7800(&pLocal2);
    LogWrite((char const*)"Warden", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\warden3_impl.cpp", 67, (char const*)"Shutting down WardenClient...");
    void* pLocal3 = &pArg1->n38;
    Object_1452F17A0_1 tLocal4;
    sub_00000001452F3DF0(pLocal3, &tLocal4);
    Object_1452F17A0_2 tLocal5;
    sub_00000001452F40F0(pLocal3, &tLocal5);
    for (; sub_00000001452F1C30(&tLocal4, &tLocal5); sub_00000001452F1F30(&tLocal4))
    {
        Object_1452F17A0_3* pLocal6 = (Object_1452F17A0_3*)sub_00000001452F1F10(&tLocal4);
        sub_0000000144AB63C0(sub_00000001452F1E60(&pLocal6->n08));
        if (sub_00000001403480C0(sub_00000001452F1E60(&pLocal6->n08)))
            Trap();
    }
    void* pLocal7;
    sub_00000001408A7800(&pLocal7);
    void* pLocal8;
    void* pLocal9;
    sub_00000001452EEF30(&pLocal9, sub_0000000144AB1060(&pLocal8, &pLocal7, &pLocal2), nullptr);
    LogWrite((char const*)"Warden", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\src\\dll\\client_sdk\\src\\warden3_impl.cpp", 91, (char const*)"Shutting down WardenClient: COMPLETE (took %fs)", sub_00000001452F3F20(&pLocal9));
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal1));
    sub_00000001452F16F0(&pArg1->n38);
    sub_00000001452F15F0(&pArg1->n10);
    sub_000000014033AB80(&pArg1->n08);
    sub_00000001452F1710(pArg1);
}
