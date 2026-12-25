// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140384160;
struct Object_14038C1A0;
struct Object_14088DBF0;
struct UNIT;
struct Object_1408C55A0;
struct Object_1408C55A0_1;
struct Object_1408C55A0_2;
struct Object_1408C55A0_3;
struct Object_1408C55A0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_1408C55A0
{
    long long _unk0x00[5];
};
struct Object_1408C55A0_1
{
    long long _unk0x00[5];
};
struct Object_1408C55A0_2
{
    char _unk0x00[8];
};
struct Object_1408C55A0_3
{
    int n00;                            // 0x00
};
struct Object_1408C55A0_4
{
    long long _unk0x00[5];
};

extern char g_0000000145CAE795[];   // 0x0000000145CAE795
extern char g_0000000145CAE796[];   // 0x0000000145CAE796
extern char g_0000000145CAE797[];   // 0x0000000145CAE797
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140363840(void*);   // 0x0000000140363840
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* sub_00000001403FEA90(void*, void*);   // 0x00000001403FEA90
unsigned char sub_00000001404032B0(int);   // 0x00000001404032B0
bool sub_0000000140550B90(void*);   // 0x0000000140550B90
void* sub_0000000140550C10(void*);   // 0x0000000140550C10
bool sub_0000000140550CC0(void*);   // 0x0000000140550CC0
bool sub_0000000140551010(UNIT*);   // 0x0000000140551010
bool sub_0000000140552540(int);   // 0x0000000140552540
void sub_000000014055D6A0(void*);   // 0x000000014055D6A0
bool sub_0000000140561840(void*);   // 0x0000000140561840
void* sub_0000000140562960(void*);   // 0x0000000140562960
void* sub_000000014088DBF0(Object_14088DBF0*);   // 0x000000014088DBF0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x00000001408C55A0
void* sub_00000001408C55A0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_1408C55A0 tLocal1;
    unsigned char nLocal2;
    String_143E5C680(&tLocal1, g_0000000145CAE795, (unsigned long long)Allocator_143E5C680(&nLocal2));
    unsigned char nLocal4;
    Object_1408C55A0_1 tLocal3;
    String_143E5C680(&tLocal3, g_0000000145CAE796, (unsigned long long)Allocator_143E5C680(&nLocal4));
    void* pLocal5 = StrGetStringByKey(Object_140384160((void*)"newline"));
    bool nLocal6 = sub_000000014088DBF0((Object_14088DBF0*)pArg1) == sub_000000014039CEC0(sub_0000000140367E00());
    if (sub_00000001404032B0(24))
    {
        if (sub_0000000140550CC0(pArg3))
        {
            Object_1408C55A0_2 tLocal7;
            sub_0000000140550C10(&tLocal7);
            if (!sub_0000000140561840(&tLocal7) || !sub_0000000140552540(((Object_1408C55A0_3*)sub_0000000140562960(&tLocal7))->n00))
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipAppenderMove")));
            }
            sub_000000014055D6A0(&tLocal7);
        }
    }
    else
    {
        if (sub_00000001404032B0(25))
        {
            if (sub_0000000140551010((UNIT*)pArg3))
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal1), StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipAppenderMove")));
            }
        }
        else
        {
            if (sub_00000001404032B0(30) && !nLocal6 && sub_0000000140550B90(pArg3))
            {
                sub_0000000140387B90((LootFilterString*)(&tLocal3), StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipAppenderCtrlUnequip")));
            }
        }
    }
    if (nLocal6 && sub_0000000140550B90(pArg3))
    {
        sub_0000000140387B90((LootFilterString*)(&tLocal3), StrGetStringByKey(Object_140384160((void*)"InventoryItemTooltipAppenderUnequip")));
    }
    unsigned char nLocal9;
    Object_1408C55A0_4 tLocal8;
    String_143E5C680(&tLocal8, g_0000000145CAE797, (unsigned long long)Allocator_143E5C680(&nLocal9));
    if (sub_0000000140363840(&tLocal1) > (void*)0)
    {
        sub_000000014038C1A0(&tLocal8, (Object_14038C1A0*)(&tLocal1));
    }
    if (sub_0000000140363840(&tLocal3) > (void*)0)
    {
        if (sub_0000000140363840(&tLocal8) > (void*)0)
        {
            sub_00000001403FEA90(&tLocal8, pLocal5);
        }
        sub_000000014038C1A0(&tLocal8, (Object_14038C1A0*)(&tLocal3));
    }
    sub_0000000140335390(pArg2, &tLocal8);
    FreeBuffer(*(Buffer*)(&tLocal8));
    FreeBuffer(*(Buffer*)(&tLocal3));
    FreeBuffer(*(Buffer*)(&tLocal1));
    return pArg2;
}
