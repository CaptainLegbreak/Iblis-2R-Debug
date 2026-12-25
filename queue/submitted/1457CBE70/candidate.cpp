// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CBE70;
struct Object_1457CBE70_1;
struct Object_1457CBE70_2;
struct Object_1457CBE70_3;
struct Object_1457CBE70_3
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};
struct Object_1457CBE70_2
{
    virtual void Slot0();
    virtual void Slot1(void*);
};
struct Object_1457CBE70_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1457CBE70
{
    char _unk0x00[0x218];
    unsigned char n218;                     // 0x218
};

class blz
{
public:
    static unsigned long long GetSystemTime();   // 0x0000000143794CB0
};
bool sub_000000014577F060(void*);   // 0x000000014577F060
void* sub_0000000145786640(void*);   // 0x0000000145786640
void* sub_0000000145786680(void*);   // 0x0000000145786680

// 0x00000001457CBE70
void* sub_00000001457CBE70(Object_1457CBE70_1* pArg1, void** pArg2)
{
    if (sub_000000014577F060(&((Object_1457CBE70*)sub_0000000145786640(&pArg1->n18))->n218))
    {
        Object_1457CBE70_2* pLocal1 = (Object_1457CBE70_2*)sub_0000000145786680(&((Object_1457CBE70_3*)sub_0000000145786640(&pArg1->n18))->n218);
        pLocal1->Slot1(pArg2);
        return pArg2;
    }
    *pArg2 = (void*)blz::GetSystemTime();
    return pArg2;
}
