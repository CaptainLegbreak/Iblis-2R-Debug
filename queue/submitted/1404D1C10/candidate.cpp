// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140476A80;
struct Object_140476A80_1;
struct Object_1419D0A00;
struct Result_14041C7D0;
struct Object_1404D1C10;
struct Object_1404D1C10_1;
struct Object_1404D1C10_2;
struct Result_14041C7D0
{
    Result_14041C7D0(const Result_14041C7D0&);   // 0x0000000140476A80
    ~Result_14041C7D0();   // 0x000000014041C7D0
    // iblis: differs a destructor
    void* _unk0x00[3];
};
struct Object_1404D1C10_1
{
    Object_1404D1C10_1();
    void* _unk0x00[3];
};

struct Class_1419D0A00
{
    Result_14041C7D0 sub_00000001419D0A00(unsigned int, void*);   // 0x00000001419D0A00
    // iblis: differs it hands back a struct
    void* _unk0x00[1];
};
extern void* g_000000014995DB70;   // 0x000000014995DB70
void* sub_0000000140367FA0(int);   // 0x0000000140367FA0
bool sub_0000000140369580();   // 0x0000000140369580
void sub_00000001404D2DB0();   // 0x00000001404D2DB0
void sub_00000001404D3600(void*, Object_1404D1C10_1);   // 0x00000001404D3600
// iblis: differs a struct is passed by value
Object_1404D1C10_1 sub_00000001404D3A80(void*, void*, void*);   // 0x00000001404D3A80
// iblis: differs it hands back a struct
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

// 0x00000001404D1C10
void sub_00000001404D1C10(unsigned int nArg1)
{
    void* pLocal1 = sub_0000000140367FA0(nArg1);
    unsigned char nLocal2 = (unsigned char)sub_0000000140369580();
    Result_14041C7D0 tSave((const Result_14041C7D0&)(nLocal2 ? ((Class_1419D0A00*)SaveSystem::Get())->sub_00000001419D0A00(nArg1, (void*)pLocal1) : ((Class_1419D0A00*)SaveSystem::Get())->sub_00000001419D0A00(nArg1, (void*)g_000000014995DB70)));
    sub_00000001404D3600(&tSave, sub_00000001404D3A80(&pLocal1, &nLocal2, &tSave));
    sub_00000001404D2DB0();
}
