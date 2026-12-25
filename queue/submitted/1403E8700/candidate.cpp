// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1403E8700)();
struct ControllerInputHandler;
struct Object_1403E8700;
struct Object_1403E8700_1;
struct Object_1403E8700_2;
struct Object_1403E8700_3;
struct Object_1403E8700_3
{
    char _unk0x00[0x20];
    Fn_1403E8700 p20;                       // 0x20
};
struct Object_1403E8700_2
{
    void* _unk0x00[2];
};
struct Object_1403E8700_1
{
    void* _unk0x00[2];
};
struct Object_1403E8700
{
    void* _unk0x00[2];
};
struct ControllerInputHandler
{
    void Update();   // 0x0000000140512AE0
};

extern char g_0000000145BDCDF0[];   // 0x0000000145BDCDF0
extern char g_0000000145BDCE18[];   // 0x0000000145BDCE18
extern char g_0000000145BDCE40[];   // 0x0000000145BDCE40
extern char g_0000000149D35310[];   // 0x0000000149D35310
extern char g_0000000149D35314[];   // 0x0000000149D35314
extern unsigned char g_0000000149D35318;   // 0x0000000149D35318
extern char g_0000000149D35D38[];   // 0x0000000149D35D38
void* sub_0000000140337930(void*);   // 0x0000000140337930
void* sub_0000000140338E50(void*);   // 0x0000000140338E50
int sub_0000000140338E70(void*);   // 0x0000000140338E70
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355A00(void*, void*);   // 0x0000000140355A00
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_0000000140381F60(void*);   // 0x0000000140381F60
void* sub_0000000140387E10(void*, void*);   // 0x0000000140387E10
bool sub_00000001403C4C80();   // 0x00000001403C4C80
void sub_00000001403C4D30();   // 0x00000001403C4D30
void* sub_00000001403E75A0(void*, void*);   // 0x00000001403E75A0
void* EventSystemUpdate(void*, void*);   // 0x00000001403E7770
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001403E7F20(int, void*, void*, void*, void*);   // 0x00000001403E7F20
void sub_00000001403EAB10(void*);   // 0x00000001403EAB10
bool sub_00000001403EC890(int*, void*);   // 0x00000001403EC890
void sub_00000001403ED5A0(void*);   // 0x00000001403ED5A0
void* sub_0000000140512880();   // 0x0000000140512880
void* sub_00000001416CC800();   // 0x00000001416CC800
bool sub_00000001436F0410();   // 0x00000001436F0410
void OsControllerUpdate(void*);   // 0x0000000143709E10
void* sub_0000000143829200(void*);   // 0x0000000143829200
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
void Process();   // 0x0000000143C65530

// 0x00000001403E8700
void EventSystemRun(void* pArg1)
{
    Object_1403E8700 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000145BDCDF0, 1);
    Process();
    sub_0000000140387E10(g_0000000149D35310, sub_0000000140381F60(pArg1));
    while (sub_00000001403EC890((int*)g_0000000149D35310, nullptr))
    {
        sub_00000001403ED5A0(nullptr);
        if (0)
            sub_00000001403EAB10(g_0000000149D35D38);
        Object_1403E8700_1 tLocal2;
        sub_000000014033A3B0(&tLocal2, g_0000000145BDCE18, 1);
        sub_00000001436F0410();
        sub_000000014033AAB0(&tLocal2);
        Object_1403E8700_2 tLocal3;
        sub_000000014033A3B0(&tLocal3, g_0000000145BDCE40, 1);
        OsControllerUpdate(sub_00000001416CC800());
        sub_000000014033AAB0(&tLocal3);
        ((ControllerInputHandler*)sub_0000000140512880())->Update();
        void* pLocal4;
        sub_0000000143829200(&pLocal4);
        int nLocal5 = sub_0000000140338E70(sub_0000000140337930(&pLocal4));
        int* pLocal6 = &nLocal5;
        void* pLocal7 = sub_0000000140338E50(sub_0000000140337930(&pLocal4));
        Object_1403E8700_3** pLocal8 = (Object_1403E8700_3**)(&pLocal7);
        if (*pLocal6 != 1)
        {
            (void)(*pLocal6 == 0 || (_wassert((wchar_t const*)L"status == steamwrap::Status::Success", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp", 246), 0));
            (void)(*pLocal8 || (_wassert((wchar_t const*)L"steamApi != nullptr", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Core\\EventSystem.cpp", 247), 0));
            (*pLocal8)->p20();
        }
        if (g_0000000149D35318)
        {
            g_0000000149D35318 = 0;
            sub_00000001403E7F20(22, nullptr, nullptr, nullptr, nullptr);
        }
        if (sub_00000001403C4C80())
            sub_00000001403C4D30();
        int nLocal9;
        void* pLocal10 = &nLocal9;
        int nLocal11;
        void* pLocal12 = &nLocal11;
        int nLocal13;
        sub_0000000140387E10(g_0000000149D35310, EventSystemUpdate(&nLocal13, sub_0000000140355A00(pLocal10, sub_00000001403E75A0(g_0000000149D35314, sub_0000000140355A00(pLocal12, sub_0000000140381F60(g_0000000149D35310))))));
        sub_0000000140356B70(&nLocal13);
    }
    sub_000000014033AAB0(&tLocal1);
    sub_0000000140356B70(pArg1);
}
