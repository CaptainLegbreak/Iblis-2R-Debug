// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1419CFBB0;
struct Object_14078A7F0;
struct Object_14078A7F0_1;
struct Object_14078A7F0
{
    char _unk0x00[0xD2];
    unsigned char nD2;                  // 0xD2
};
struct Object_14078A7F0_1
{
    unsigned char n00;                  // 0x00
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000140F8E2D0(void*, void*);   // 0x0000000140F8E2D0
void sub_00000001419CFBB0(Object_1419CFBB0*, unsigned char);   // 0x00000001419CFBB0
namespace SaveSystem { 
void* Get();   // 0x00000001419D0F70
}

// 0x000000014078A7F0
void sub_000000014078A7F0(Object_14078A7F0_1* pArg1)
{
    void* pLocal1 = SaveSystem::Get();
    sub_00000001419CFBB0((Object_1419CFBB0*)pLocal1, 0);
    void* pLocal2 = &((Object_14078A7F0*)GetGlobalInitParams())->nD2;
    void* pLocal3 = sub_000000014033DC20(&pArg1->n00);
    sub_0000000140F8E2D0(pLocal3, pLocal2);
    void* pLocal4 = SaveSystem::Get();
    sub_00000001419CFBB0((Object_1419CFBB0*)pLocal4, 0);
}
