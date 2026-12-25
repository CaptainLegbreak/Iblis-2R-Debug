// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

bool sub_00000001403AE1C0(D2AssertSite*, const char*, ...);   // 0x00000001403AE1C0
#define D2_ASSERT_TEXT_MESSAGE(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " text, true }; \
        return sub_00000001403AE1C0(&site, message); }() && (__debugbreak(), 0))))

struct Object_142BD7D50;
struct Object_142BD7D50_1;
struct Object_142BD7D50_2;
struct Object_142BD7D50_3;
struct Object_142BD7D50_3
{
    void* _unk0x00[8];
};
struct Object_142BD7D50_2
{
    void* _unk0x00[8];
};
struct Object_142BD7D50_1
{
    void* _unk0x00[8];
};
struct Object_142BD7D50
{
    void* _unk0x00[4];
};

void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F73F0(void*);   // 0x00000001416F73F0
void* sub_0000000142C3DC70(void*, int);   // 0x0000000142C3DC70
void* sub_0000000142C79390(void*, void*);   // 0x0000000142C79390
bool sub_0000000142CA2F40(void*, void*);   // 0x0000000142CA2F40
void* sub_0000000142CA99D0(void*);   // 0x0000000142CA99D0
void* sub_0000000142CE10F0(void*, void*);   // 0x0000000142CE10F0
void* sub_0000000142CEC150(void*, void*);   // 0x0000000142CEC150
void* sub_0000000142CFDDE0(void*);   // 0x0000000142CFDDE0

// 0x0000000142BD7D50
void* sub_0000000142BD7D50()
{
    void* pLocal1 = nullptr;
    void* pLocal2 = sub_00000001416F73F0(sub_00000001416F7130());
    Object_142BD7D50 tLocal3;
    sub_0000000142C79390(pLocal2, &tLocal3);
#line 1637 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Render\\src\\renderer.cpp"
    D2_ASSERT_TEXT_MESSAGE(sub_0000000142CFDDE0(&tLocal3) <= (void*)1, "view.size_hint() <= 1", "Camera error, more than one camera of a type has been created");
    Object_142BD7D50_1 tLocal4;
    void* pLocal5 = sub_0000000142CE10F0(&tLocal3, &tLocal4);
    Object_142BD7D50_2 tLocal6;
    void* pLocal7 = sub_0000000142CEC150(&tLocal3, &tLocal6);
    if (sub_0000000142CA2F40(pLocal5, pLocal7))
    {
        Object_142BD7D50_3 tLocal8;
        void** pLocal9 = (void**)sub_0000000142C3DC70(&tLocal3, *(int*)sub_0000000142CA99D0(sub_0000000142CE10F0(&tLocal3, &tLocal8)));
        pLocal1 = *pLocal9;
    }
    return pLocal1;
}
